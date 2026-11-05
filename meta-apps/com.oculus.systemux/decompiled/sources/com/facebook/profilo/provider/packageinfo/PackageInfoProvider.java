package com.facebook.profilo.provider.packageinfo;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import com.facebook.profilo.core.BaseTraceProvider;
import com.facebook.profilo.core.MetadataTraceProvider;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.BufferLogger;
import com.facebook.profilo.mmapbuf.core.Buffer;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class PackageInfoProvider extends MetadataTraceProvider {
    private final Context mContext;

    @Nullable
    private String mInstaller;
    private int mVersionCode;

    @Nullable
    private String mVersionName;

    public PackageInfoProvider(Context context) {
        Context applicationContext = context.getApplicationContext();
        this.mContext = applicationContext != null ? applicationContext : context;
    }

    private void resolvePackageInfo() throws PackageManager.NameNotFoundException {
        PackageManager packageManager;
        if (this.mVersionName == null && (packageManager = this.mContext.getPackageManager()) != null) {
            try {
                PackageInfo packageInfo = packageManager.getPackageInfo(this.mContext.getPackageName(), 0);
                this.mVersionName = packageInfo.versionName;
                this.mVersionCode = packageInfo.versionCode;
                try {
                    this.mInstaller = packageManager.getInstallerPackageName(this.mContext.getPackageName());
                } catch (RuntimeException unused) {
                    this.mInstaller = "<exception>";
                }
            } catch (PackageManager.NameNotFoundException | RuntimeException unused2) {
            }
        }
    }

    @Override // com.facebook.profilo.core.MetadataTraceProvider
    protected void logOnTraceEnd(TraceContext traceContext, BaseTraceProvider.ExtraDataFileProvider extraDataFileProvider) throws PackageManager.NameNotFoundException {
        resolvePackageInfo();
        if (this.mVersionName == null) {
            return;
        }
        BufferLogger.writeBytesEntry(traceContext.mainBuffer, 0, 57, BufferLogger.writeBytesEntry(traceContext.mainBuffer, 0, 56, BufferLogger.writeStandardEntry(traceContext.mainBuffer, 6, 52, 0L, 0, 8126519, 0, 0L), "App version"), this.mVersionName);
        BufferLogger.writeStandardEntry(traceContext.mainBuffer, 6, 52, 0L, 0, 8126518, 0, this.mVersionCode);
        int iWriteBytesEntry = BufferLogger.writeBytesEntry(traceContext.mainBuffer, 0, 56, BufferLogger.writeStandardEntry(traceContext.mainBuffer, 6, 52, 0L, 0, 0, 0, 0L), "Installer");
        Buffer buffer = traceContext.mainBuffer;
        String str = this.mInstaller;
        if (str == null) {
            str = "null";
        }
        BufferLogger.writeBytesEntry(buffer, 0, 57, iWriteBytesEntry, str);
    }
}
