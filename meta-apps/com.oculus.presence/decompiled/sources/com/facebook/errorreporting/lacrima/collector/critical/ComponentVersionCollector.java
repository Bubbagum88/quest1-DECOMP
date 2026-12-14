package com.facebook.errorreporting.lacrima.collector.critical;

import X.AnonymousClass002;
import android.app.Application;
import android.content.Context;
import android.content.pm.PackageInfo;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorName;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import java.lang.reflect.InvocationTargetException;

/* loaded from: classes.dex */
public class ComponentVersionCollector implements Collector {
    public static final String GMS_PACKAGE_NAME = "com.google.android.gms";
    public static final String TAG = "lacrima";
    public static final String WEBVIEW_DEFAULT_PACKAGE_NAME = "com.google.android.webview";
    public final Application mApplication;
    public final SessionType mSessionType;

    public enum SessionType {
        PREVIOUS,
        CURRENT
    }

    public String getWebviewVersion() {
        PackageInfo packageInfo;
        try {
            try {
                packageInfo = (PackageInfo) AnonymousClass002.A0l(this.mApplication, null, AnonymousClass002.A0v(Context.class, Class.forName("androidx.webkit.WebViewCompat"), "getCurrentWebViewPackage"));
            } catch (ClassNotFoundException | IllegalAccessException | IllegalArgumentException | NoSuchMethodException | SecurityException | InvocationTargetException unused) {
                packageInfo = this.mApplication.getPackageManager().getPackageInfo(WEBVIEW_DEFAULT_PACKAGE_NAME, 0);
            }
            if (packageInfo != null) {
                return packageInfo.versionName;
            }
        } catch (Throwable unused2) {
        }
        return null;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    public ComponentVersionCollector(Application application, SessionType sessionType) {
        this.mApplication = application;
        this.mSessionType = sessionType;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.WEBVIEW_VERSION;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public void populateData(CollectorData collectorData, ReportCategory reportCategory) {
        String webviewVersion = getWebviewVersion();
        if (webviewVersion != null) {
            collectorData.put(this.mSessionType == SessionType.CURRENT ? ReportField.WEBVIEW_VERSION : ReportField.WEBVIEW_VERSION_PREVIOUS, webviewVersion);
        }
        try {
            PackageInfo packageInfo = this.mApplication.getPackageManager().getPackageInfo(GMS_PACKAGE_NAME, 0);
            SessionType sessionType = this.mSessionType;
            SessionType sessionType2 = SessionType.CURRENT;
            collectorData.put(sessionType == sessionType2 ? ReportField.GMS_VERSION_CODE : ReportField.GMS_VERSION_CODE_PREVIOUS, packageInfo.versionCode);
            collectorData.put(this.mSessionType == sessionType2 ? ReportField.GMS_VERSION_NAME : ReportField.GMS_VERSION_NAME_PREVIOUS, packageInfo.versionName);
        } catch (Throwable unused) {
        }
    }
}
