package com.facebook.profilo.provider.processmetadata;

import android.app.ActivityManager;
import android.content.Context;
import android.os.Process;
import com.facebook.profilo.core.BaseTraceProvider;
import com.facebook.profilo.core.MetadataTraceProvider;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.BufferLogger;
import com.facebook.profilo.mmapbuf.core.Buffer;
import java.util.List;

/* loaded from: classes.dex */
public final class ProcessMetadataProvider extends MetadataTraceProvider {
    private Context mContext;

    public ProcessMetadataProvider(Context context) {
        this.mContext = context;
    }

    @Override // com.facebook.profilo.core.MetadataTraceProvider
    protected void logOnTraceStart(TraceContext traceContext, BaseTraceProvider.ExtraDataFileProvider extraDataFileProvider) {
        logProcessList(traceContext.mainBuffer);
    }

    @Override // com.facebook.profilo.core.MetadataTraceProvider
    protected void logOnTraceEnd(TraceContext traceContext, BaseTraceProvider.ExtraDataFileProvider extraDataFileProvider) {
        logProcessList(traceContext.mainBuffer);
    }

    private void logProcessList(Buffer buffer) {
        try {
            ActivityManager activityManager = (ActivityManager) this.mContext.getSystemService("activity");
            if (activityManager == null) {
                return;
            }
            List<ActivityManager.RunningAppProcessInfo> runningAppProcesses = activityManager.getRunningAppProcesses();
            String string = null;
            if (runningAppProcesses != null) {
                StringBuilder sb = new StringBuilder();
                for (ActivityManager.RunningAppProcessInfo runningAppProcessInfo : runningAppProcesses) {
                    if (runningAppProcessInfo.uid == Process.myUid()) {
                        sb.append(runningAppProcessInfo.processName + "(" + runningAppProcessInfo.pid + "),");
                    }
                }
                if (sb.length() != 0) {
                    sb.deleteCharAt(sb.length() - 1);
                }
                string = sb.toString();
            }
            if (string == null || string.isEmpty()) {
                string = "PROCESS_METADATA_PROVIDER_FAILED_TO_GET_PROCESS_LIST";
            }
            BufferLogger.writeBytesEntry(buffer, 0, 57, BufferLogger.writeBytesEntry(buffer, 0, 56, BufferLogger.writeStandardEntry(buffer, 6, 76, 0L, 0, 0, 0, 0L), "processes"), string);
        } catch (Throwable unused) {
        }
    }
}
