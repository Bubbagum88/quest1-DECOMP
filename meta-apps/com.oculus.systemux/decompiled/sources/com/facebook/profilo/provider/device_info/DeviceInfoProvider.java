package com.facebook.profilo.provider.device_info;

import android.app.Application;
import android.content.Context;
import android.os.Build;
import android.util.Log;
import com.facebook.device.yearclass.DeviceInfo;
import com.facebook.device.yearclass.YearClass;
import com.facebook.profilo.core.BaseTraceProvider;
import com.facebook.profilo.core.MetadataTraceProvider;
import com.facebook.profilo.core.ProvidersRegistry;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.BufferLogger;
import com.facebook.profilo.mmapbuf.core.Buffer;
import com.facebook.proguard.annotations.DoNotStrip;
import java.io.File;

@DoNotStrip
/* loaded from: classes.dex */
public final class DeviceInfoProvider extends MetadataTraceProvider {
    public static final int PROVIDER_DEVICE_INFO = ProvidersRegistry.newProvider("device_info");
    private final Context mAppContext;

    public DeviceInfoProvider(Context context) {
        super(null);
        Context applicationContext = context.getApplicationContext();
        if (applicationContext == null && (context instanceof Application)) {
            this.mAppContext = context;
        } else {
            this.mAppContext = applicationContext;
        }
    }

    @Override // com.facebook.profilo.core.MetadataTraceProvider
    protected void logOnTraceEnd(TraceContext traceContext, BaseTraceProvider.ExtraDataFileProvider extraDataFileProvider) {
        addTraceAnnotations(traceContext.mainBuffer);
    }

    private void addTraceAnnotations(Buffer buffer) {
        addTraceAnnotation(buffer, 8126483, "os_ver", Build.VERSION.RELEASE);
        addTraceAnnotation(buffer, 8126478, "device_type", Build.MODEL);
        addTraceAnnotation(buffer, 8126479, "brand", Build.BRAND);
        addTraceAnnotation(buffer, 8126480, "manufacturer", Build.MANUFACTURER);
        addTraceAnnotation(buffer, 8126481, "year_class", Integer.toString(YearClass.get(this.mAppContext)));
        addTraceAnnotation(buffer, 8126537, "os_sdk", Integer.toString(Build.VERSION.SDK_INT));
        addTraceAnnotation(buffer, 8126503, DeviceInfo.getCPUMaxFreqKHz());
        addTraceAnnotation(buffer, 8126502, DeviceInfo.getTotalMemory(this.mAppContext));
        try {
            addTraceAnnotation(buffer, 8126527, "Kernel version", System.getProperty("os.version", "undefined"));
        } catch (SecurityException e) {
            Log.w("Profilo/DeviceInfo", "SecurityException: " + e.getMessage());
        }
        addTraceAnnotation(buffer, 8126490, new File("/proc/sys/kernel/perf_event_paranoid").exists() ? 1L : 0L);
    }

    private static void addTraceAnnotation(Buffer buffer, int i, long j) {
        BufferLogger.writeStandardEntry(buffer, 6, 52, 0L, 0, i, 0, j);
    }

    private static void addTraceAnnotation(Buffer buffer, int i, String str, String str2) {
        int iWriteStandardEntry = BufferLogger.writeStandardEntry(buffer, 6, 52, 0L, 0, i, 0, 0L);
        if (str != null) {
            iWriteStandardEntry = BufferLogger.writeBytesEntry(buffer, 0, 56, iWriteStandardEntry, str);
        }
        BufferLogger.writeBytesEntry(buffer, 0, 57, iWriteStandardEntry, str2);
    }
}
