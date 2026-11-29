# Phone app

**Status: early stage, not yet functional.** There is no application code in this folder. No framework has been chosen. Adding a Flutter, React Native, Swift, or Kotlin tree is a Phase 3 decision, and it should follow an issue that points at a BLE layout someone has agreed to.

## What the app is for

A later app, running on the angler's phone, would:

- connect to the lure over BLE and store a session on the phone
- let the angler mark a catch, reject a false strike, and add a short note
- show the latest temperature, depth, and light once those fields are real
- send a pattern name back to the lure
- eventually offer a suggestion for pattern, retrieve, and depth

The suggestion step starts as something a person can read, such as a short rule. A model is only in scope after a log of confirmed rows exists. Training, if it happens, is on the phone or a computer. The first version does not need an account or a server.

## What the first version should not do

- Claim a catch the angler did not confirm.
- Upload trips by default.
- Hide missing sensors behind zeros. An absent depth is absent.
- Ship a model file that has no training note, sample size, and definition of a hit.

## Draft row

Not collected by anything today. A session row might later look like:

| Field | Meaning |
| --- | --- |
| `started_at` | When the phone opened the session |
| `water_temp_c` | From the lure, or empty if that sensor was absent |
| `depth_m` | From the lure, or empty |
| `light` | Relative light, units documented with the sensor |
| `pattern` | Name the lure was asked to play |
| `retrieve_note` | Free text from the angler |
| `catch` | True only if the angler said so |
| `strike_confirmed` | True, false, or empty if no candidate was shown |
| `firmware` | Revision string from the lure, so a log can be reread later |

## Stack

Undecided. The constraints that matter are BLE on iOS and Android, a file the angler can export, and a code base a small project can keep building. Write a comparison in an issue before adding a lockfile here.
