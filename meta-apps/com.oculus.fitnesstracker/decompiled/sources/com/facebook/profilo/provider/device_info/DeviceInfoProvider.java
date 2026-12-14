package com.facebook.profilo.provider.device_info;

import X.AnonymousClass000;
import X.C000200j;
import X.C0HT;
import X.C0HU;
import X.C0RR;
import X.C0RT;
import android.app.ActivityManager;
import android.app.Application;
import android.content.Context;
import android.os.Build;
import android.util.Log;
import com.facebook.profilo.core.ProvidersRegistry;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.BufferLogger;
import com.facebook.profilo.mmapbuf.core.Buffer;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;
import java.io.File;
import java.util.ArrayList;
import java.util.Collections;

/* loaded from: classes.dex */
public final class DeviceInfoProvider extends C0RT {
    public final Context A00;

    public DeviceInfoProvider(Context context) {
        super(null);
        Context applicationContext = context.getApplicationContext();
        if (applicationContext == null && (context instanceof Application)) {
            this.A00 = context;
        } else {
            this.A00 = applicationContext;
        }
    }

    public static void A00(Buffer buffer, int i, long j) {
        BufferLogger.writeStandardEntry(buffer, 6, 52, 0L, 0, i, 0, j);
    }

    public static void A01(Buffer buffer, String str, String str2, int i) {
        int writeStandardEntry = BufferLogger.writeStandardEntry(buffer, 6, 52, 0L, 0, i, 0, 0L);
        if (str != null) {
            writeStandardEntry = BufferLogger.writeBytesEntry(buffer, 0, 56, writeStandardEntry, str);
        }
        BufferLogger.writeBytesEntry(buffer, 0, 57, writeStandardEntry, str2);
    }

    static {
        ProvidersRegistry.A00.A02("device_info");
    }

    @Override // X.C0RT
    public final void logOnTraceEnd(TraceContext traceContext, C0RR c0rr) {
        int i;
        int i2;
        int i3;
        int i4;
        Buffer buffer = traceContext.A09;
        A01(buffer, "os_ver", Build.VERSION.RELEASE, 8126483);
        A01(buffer, "device_type", Build.MODEL, 8126478);
        A01(buffer, "brand", Build.BRAND, 8126479);
        A01(buffer, "manufacturer", Build.MANUFACTURER, 8126480);
        Context context = this.A00;
        if (C0HU.A00 == null) {
            synchronized (C0HU.class) {
                if (C0HU.A00 == null) {
                    ActivityManager.MemoryInfo memoryInfo = new ActivityManager.MemoryInfo();
                    ((ActivityManager) context.getSystemService(FitnessTrackerMoveContract.Session.ACTIVITY)).getMemoryInfo(memoryInfo);
                    long j = memoryInfo.totalMem;
                    if (j == -1) {
                        ArrayList A0i = AnonymousClass000.A0i();
                        int A01 = C0HT.A01();
                        if (A01 >= 1) {
                            if (A01 == 1) {
                                i4 = 2008;
                            } else {
                                i4 = 2012;
                                if (A01 <= 3) {
                                    i4 = 2011;
                                }
                            }
                            A0i.add(Integer.valueOf(i4));
                        }
                        long A00 = C0HT.A00();
                        if (A00 != -1) {
                            if (A00 <= 528000) {
                                i3 = 2008;
                            } else if (A00 <= 620000) {
                                i3 = 2009;
                            } else if (A00 <= 1020000) {
                                i3 = 2010;
                            } else if (A00 <= 1220000) {
                                i3 = 2011;
                            } else if (A00 <= 1520000) {
                                i3 = 2012;
                            } else {
                                i3 = 2014;
                                if (A00 <= 2020000) {
                                    i3 = 2013;
                                }
                            }
                            A0i.add(Integer.valueOf(i3));
                        }
                        ActivityManager.MemoryInfo memoryInfo2 = new ActivityManager.MemoryInfo();
                        ((ActivityManager) context.getSystemService(FitnessTrackerMoveContract.Session.ACTIVITY)).getMemoryInfo(memoryInfo2);
                        long j2 = memoryInfo2.totalMem;
                        if (j2 > 0) {
                            if (j2 <= 201326592) {
                                i2 = 2008;
                            } else if (j2 <= 304087040) {
                                i2 = 2009;
                            } else if (j2 <= 536870912) {
                                i2 = 2010;
                            } else if (j2 <= 1073741824) {
                                i2 = 2011;
                            } else if (j2 <= 1610612736) {
                                i2 = 2012;
                            } else {
                                i2 = 2014;
                                if (j2 <= 2147483648L) {
                                    i2 = 2013;
                                }
                            }
                            A0i.add(Integer.valueOf(i2));
                        }
                        if (A0i.isEmpty()) {
                            i = -1;
                        } else {
                            Collections.sort(A0i);
                            int size = A0i.size() & 1;
                            int size2 = A0i.size() >> 1;
                            if (size == 1) {
                                i = ((Integer) A0i.get(size2)).intValue();
                            } else {
                                int i5 = size2 - 1;
                                i = ((Integer) A0i.get(i5)).intValue() + ((((Integer) A0i.get(i5 + 1)).intValue() - ((Integer) A0i.get(i5)).intValue()) >> 1);
                            }
                        }
                    } else if (j <= 805306368) {
                        i = 2010;
                        if (C0HT.A01() <= 1) {
                            i = 2009;
                        }
                    } else {
                        i = 2012;
                        if (j <= 1073741824) {
                            if (C0HT.A00() < 1300000) {
                                i = 2011;
                            }
                        } else if (j <= 1610612736) {
                            if (C0HT.A00() < 1800000) {
                            }
                            i = 2013;
                        } else {
                            if (j > 2147483648L) {
                                if (j <= 3221225472L) {
                                    i = 2014;
                                } else {
                                    i = 2016;
                                    if (j <= 5368709120L) {
                                        i = 2015;
                                    }
                                }
                            }
                            i = 2013;
                        }
                    }
                    C0HU.A00 = Integer.valueOf(i);
                }
            }
        }
        A01(buffer, "year_class", Integer.toString(C0HU.A00.intValue()), 8126481);
        A01(buffer, "os_sdk", Integer.toString(Build.VERSION.SDK_INT), 8126537);
        A00(buffer, 8126503, C0HT.A00());
        ActivityManager.MemoryInfo memoryInfo3 = new ActivityManager.MemoryInfo();
        ((ActivityManager) context.getSystemService(FitnessTrackerMoveContract.Session.ACTIVITY)).getMemoryInfo(memoryInfo3);
        A00(buffer, 8126502, memoryInfo3.totalMem);
        try {
            A01(buffer, "Kernel version", System.getProperty("os.version", "undefined"), 8126527);
        } catch (SecurityException e) {
            Log.w("Profilo/DeviceInfo", C000200j.A0N("SecurityException: ", e));
        }
        A00(buffer, 8126490, new File("/proc/sys/kernel/perf_event_paranoid").exists() ? 1L : 0L);
    }
}
