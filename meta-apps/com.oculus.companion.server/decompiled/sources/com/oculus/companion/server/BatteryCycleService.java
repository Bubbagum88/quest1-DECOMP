package com.oculus.companion.server;

import android.app.IntentService;
import android.content.Intent;
import android.util.Log;
import java.io.BufferedWriter;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.OutputStreamWriter;
import java.util.Calendar;
import java.util.Date;
import java.util.Scanner;

/* loaded from: classes.dex */
public class BatteryCycleService extends IntentService {
    private static final String TAG = "BatteryCycleService";

    public BatteryCycleService() {
        super(BatteryCycleService.class.getSimpleName());
    }

    @Override // android.app.IntentService
    protected void onHandleIntent(Intent intent) {
        if (intent == null || intent.getAction() == null || !intent.getAction().equals("OC_BATTERY_PERSIST_BATTERY_CYCLE_COUNT")) {
            return;
        }
        Log.e(TAG, "Saving Battery Cycle Count");
        persistBatteryCycleCount();
    }

    private void persistBatteryCycleCount() {
        BufferedWriter bufferedWriter;
        FileInputStream fileInputStream;
        FileOutputStream fileOutputStream;
        Scanner scanner = null;
        try {
            try {
                try {
                    File file = new File("/persist/battery/cycle_count_on_activation");
                    if (file.exists()) {
                        return;
                    }
                    if (Calendar.getInstance().get(1) == 70) {
                        Log.e(TAG, "System time (NTP) not udpated");
                        return;
                    }
                    Date time = Calendar.getInstance().getTime();
                    Log.e(TAG, "Date: " + time);
                    fileInputStream = new FileInputStream("/sys/class/power_supply/bms/cycle_count");
                    try {
                        Scanner scanner2 = new Scanner(fileInputStream);
                        try {
                            int nextInt = scanner2.nextInt();
                            Log.d(TAG, "Battery Cycle Count: " + nextInt);
                            fileOutputStream = new FileOutputStream(file);
                            try {
                                BufferedWriter bufferedWriter2 = new BufferedWriter(new OutputStreamWriter(fileOutputStream));
                                try {
                                    bufferedWriter2.write(time.toString());
                                    bufferedWriter2.newLine();
                                    bufferedWriter2.write("cycle_count: " + nextInt);
                                    bufferedWriter2.newLine();
                                    scanner2.close();
                                    fileInputStream.close();
                                    bufferedWriter2.close();
                                    fileOutputStream.close();
                                } catch (FileNotFoundException e) {
                                    bufferedWriter = bufferedWriter2;
                                    e = e;
                                    scanner = scanner2;
                                    Log.e(TAG, "Error: ", e);
                                    if (scanner != null) {
                                        scanner.close();
                                    }
                                    if (fileInputStream != null) {
                                        fileInputStream.close();
                                    }
                                    if (bufferedWriter != null) {
                                        bufferedWriter.close();
                                    }
                                    if (fileOutputStream != null) {
                                        fileOutputStream.close();
                                    }
                                } catch (IOException e2) {
                                    bufferedWriter = bufferedWriter2;
                                    e = e2;
                                    scanner = scanner2;
                                    Log.e(TAG, "Error: ", e);
                                    if (scanner != null) {
                                        scanner.close();
                                    }
                                    if (fileInputStream != null) {
                                        fileInputStream.close();
                                    }
                                    if (bufferedWriter != null) {
                                        bufferedWriter.close();
                                    }
                                    if (fileOutputStream != null) {
                                        fileOutputStream.close();
                                    }
                                } catch (Throwable th) {
                                    bufferedWriter = bufferedWriter2;
                                    th = th;
                                    scanner = scanner2;
                                    if (scanner != null) {
                                        try {
                                            scanner.close();
                                        } catch (IOException e3) {
                                            Log.e(TAG, "Error: ", e3);
                                            throw th;
                                        }
                                    }
                                    if (fileInputStream != null) {
                                        fileInputStream.close();
                                    }
                                    if (bufferedWriter != null) {
                                        bufferedWriter.close();
                                    }
                                    if (fileOutputStream != null) {
                                        fileOutputStream.close();
                                    }
                                    throw th;
                                }
                            } catch (FileNotFoundException e4) {
                                e = e4;
                                bufferedWriter = null;
                            } catch (IOException e5) {
                                e = e5;
                                bufferedWriter = null;
                            } catch (Throwable th2) {
                                th = th2;
                                bufferedWriter = null;
                            }
                        } catch (FileNotFoundException e6) {
                            e = e6;
                            bufferedWriter = null;
                            fileOutputStream = null;
                        } catch (IOException e7) {
                            e = e7;
                            bufferedWriter = null;
                            fileOutputStream = null;
                        } catch (Throwable th3) {
                            th = th3;
                            bufferedWriter = null;
                            fileOutputStream = null;
                        }
                    } catch (FileNotFoundException e8) {
                        e = e8;
                        bufferedWriter = null;
                        fileOutputStream = null;
                    } catch (IOException e9) {
                        e = e9;
                        bufferedWriter = null;
                        fileOutputStream = null;
                    } catch (Throwable th4) {
                        th = th4;
                        bufferedWriter = null;
                        fileOutputStream = null;
                    }
                } catch (Throwable th5) {
                    th = th5;
                }
            } catch (FileNotFoundException e10) {
                e = e10;
                bufferedWriter = null;
                fileInputStream = null;
                fileOutputStream = null;
            } catch (IOException e11) {
                e = e11;
                bufferedWriter = null;
                fileInputStream = null;
                fileOutputStream = null;
            } catch (Throwable th6) {
                th = th6;
                bufferedWriter = null;
                fileInputStream = null;
                fileOutputStream = null;
            }
        } catch (IOException e12) {
            Log.e(TAG, "Error: ", e12);
        }
    }
}
