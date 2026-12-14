package com.facebook.errorreporting.lacrima.collector.critical;

import X.C0IM;
import android.app.Application;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorName;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.common.SimpleStorage;
import com.facebook.errorreporting.lacrima.common.voltron.VoltronUtils;
import com.facebook.errorreporting.lacrima.session.SessionManager;
import java.io.File;

/* loaded from: classes.dex */
public abstract class AppInfoCollector implements Collector {
    public static final String LAST_FIRST_RUN = "last_first_run";
    public Application mApplication;
    public final boolean mCollectVoltronModuleRevisions;
    public SessionManager mSessionManager;
    public SimpleStorage mSimpleStorage;

    public class Api29Utils {
        public static void setUpgradeInfo(PackageManager packageManager, CollectorData collectorData) {
            collectorData.put(ReportField.IS_DEVICE_UPGRADING, packageManager.isDeviceUpgrading());
        }

        public static boolean isTest() {
            return false;
        }
    }

    public abstract String getAppId();

    private String getFilePath() {
        File filesDir = this.mApplication.getFilesDir();
        return filesDir != null ? filesDir.getAbsolutePath() : "n/a";
    }

    private String getTargetSdkVersion() {
        ApplicationInfo applicationInfo = this.mApplication.getApplicationInfo();
        return applicationInfo == null ? "n/a" : Integer.toString(applicationInfo.targetSdkVersion);
    }

    private void maybeCollectVoltronModuleInfo(CollectorData collectorData, PackageInfo packageInfo) {
        String installedVoltronModuleInfo;
        if (!this.mCollectVoltronModuleRevisions || (installedVoltronModuleInfo = VoltronUtils.getInstalledVoltronModuleInfo(this.mApplication, packageInfo)) == null) {
            return;
        }
        collectorData.put(ReportField.SPLIT_PACKAGE_REVISIONS, installedVoltronModuleInfo);
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:100:0x01fc, code lost:
    
        if (r1[r2] == r3) goto L174;
     */
    /* JADX WARN: Code restructure failed: missing block: B:101:0x01fe, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:105:0x0205, code lost:
    
        if (r16 != 45) goto L126;
     */
    /* JADX WARN: Code restructure failed: missing block: B:106:0x0207, code lost:
    
        r16 = r9[r7];
        r7 = r7 + 1;
        r22 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:107:0x020d, code lost:
    
        if (r7 >= 2048) goto L73;
     */
    /* JADX WARN: Code restructure failed: missing block: B:108:0x020f, code lost:
    
        r2 = 10;
        r20 = Long.MAX_VALUE;
        r14 = (int) (Long.MAX_VALUE % r2);
        r18 = Long.MAX_VALUE / r2;
        r0 = 0;
        r17 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:109:0x0220, code lost:
    
        if (r7 > 2048) goto L176;
     */
    /* JADX WARN: Code restructure failed: missing block: B:110:0x0222, code lost:
    
        r15 = (char) r16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x0227, code lost:
    
        if ('0' > r15) goto L178;
     */
    /* JADX WARN: Code restructure failed: missing block: B:113:0x022b, code lost:
    
        if (r15 > '9') goto L115;
     */
    /* JADX WARN: Code restructure failed: missing block: B:114:0x022d, code lost:
    
        r16 = r16 - 48;
     */
    /* JADX WARN: Code restructure failed: missing block: B:115:0x022f, code lost:
    
        r15 = (byte) r16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:116:0x0232, code lost:
    
        if (r15 >= 10) goto L180;
     */
    /* JADX WARN: Code restructure failed: missing block: B:117:0x0234, code lost:
    
        if (r17 < 0) goto L109;
     */
    /* JADX WARN: Code restructure failed: missing block: B:119:0x0238, code lost:
    
        if (r0 > r18) goto L109;
     */
    /* JADX WARN: Code restructure failed: missing block: B:121:0x023c, code lost:
    
        if (r0 != r18) goto L114;
     */
    /* JADX WARN: Code restructure failed: missing block: B:123:0x0240, code lost:
    
        if (r15 <= r14) goto L114;
     */
    /* JADX WARN: Code restructure failed: missing block: B:124:0x024e, code lost:
    
        r0 = (r0 * r2) + r15;
        r17 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:125:0x0244, code lost:
    
        if (r7 >= 2048) goto L113;
     */
    /* JADX WARN: Code restructure failed: missing block: B:126:0x0246, code lost:
    
        r16 = r9[r7];
     */
    /* JADX WARN: Code restructure failed: missing block: B:128:0x0248, code lost:
    
        r7 = r7 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:129:0x024b, code lost:
    
        r16 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:131:0x0242, code lost:
    
        r17 = 65535;
     */
    /* JADX WARN: Code restructure failed: missing block: B:133:0x0277, code lost:
    
        if (r17 >= 0) goto L134;
     */
    /* JADX WARN: Code restructure failed: missing block: B:134:0x0279, code lost:
    
        if (r22 == false) goto L133;
     */
    /* JADX WARN: Code restructure failed: missing block: B:135:0x027b, code lost:
    
        r20 = Long.MIN_VALUE;
     */
    /* JADX WARN: Code restructure failed: missing block: B:136:0x027d, code lost:
    
        r0 = r20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:137:0x0281, code lost:
    
        if (r22 == false) goto L74;
     */
    /* JADX WARN: Code restructure failed: missing block: B:138:0x0283, code lost:
    
        r0 = -r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:140:0x0256, code lost:
    
        if ('a' > r15) goto L121;
     */
    /* JADX WARN: Code restructure failed: missing block: B:142:0x025a, code lost:
    
        if (r15 > 'z') goto L175;
     */
    /* JADX WARN: Code restructure failed: missing block: B:143:0x025c, code lost:
    
        r14 = 87;
     */
    /* JADX WARN: Code restructure failed: missing block: B:144:0x025e, code lost:
    
        r16 = r16 - r14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:147:0x0263, code lost:
    
        if ('A' > r15) goto L177;
     */
    /* JADX WARN: Code restructure failed: missing block: B:149:0x0267, code lost:
    
        if (r15 > 'Z') goto L179;
     */
    /* JADX WARN: Code restructure failed: missing block: B:150:0x0269, code lost:
    
        r14 = 55;
     */
    /* JADX WARN: Code restructure failed: missing block: B:156:0x026e, code lost:
    
        if (r16 != 43) goto L129;
     */
    /* JADX WARN: Code restructure failed: missing block: B:157:0x0270, code lost:
    
        r16 = r9[r7];
        r7 = r7 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:158:0x0274, code lost:
    
        r22 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:161:0x01d1, code lost:
    
        if (r9[r4] == 0) goto L72;
     */
    /* JADX WARN: Code restructure failed: missing block: B:162:0x01d3, code lost:
    
        r9[r4] = 0;
        r4 = r4 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:180:0x0291, code lost:
    
        if (r8 < 2048) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x01c9, code lost:
    
        if (r9[r4] != 10) goto L67;
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x01cd, code lost:
    
        if (r4 < 2048) goto L69;
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x01d7, code lost:
    
        if (r7 < 2048) goto L81;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x01d9, code lost:
    
        r0 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x01db, code lost:
    
        r11[r6] = r0;
        r1 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x01de, code lost:
    
        if (r23 == false) goto L151;
     */
    /* JADX WARN: Code restructure failed: missing block: B:94:0x01eb, code lost:
    
        r16 = r9[r7];
        r7 = r7 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x01ef, code lost:
    
        if (r7 >= 2048) goto L173;
     */
    /* JADX WARN: Code restructure failed: missing block: B:96:0x01f1, code lost:
    
        r3 = (char) r16;
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x01f5, code lost:
    
        r1 = X.C0Jq.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x01f8, code lost:
    
        if (r2 >= r1.length) goto L172;
     */
    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void populateData(com.facebook.errorreporting.lacrima.collector.CollectorData r30, com.facebook.errorreporting.lacrima.common.ReportCategory r31) {
        /*
            Method dump skipped, instructions count: 688
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.collector.critical.AppInfoCollector.populateData(com.facebook.errorreporting.lacrima.collector.CollectorData, com.facebook.errorreporting.lacrima.common.ReportCategory):void");
    }

    public AppInfoCollector(Application application, SessionManager sessionManager, SimpleStorage simpleStorage, boolean z) {
        this.mApplication = application;
        this.mSessionManager = sessionManager;
        this.mSimpleStorage = simpleStorage;
        this.mCollectVoltronModuleRevisions = z;
    }

    public long getAPKVersionCode() {
        return C0IM.A00();
    }

    public long getBuildId() {
        return C0IM.A01();
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.APP_INFO;
    }

    public AppInfoCollector(Application application, SessionManager sessionManager, SimpleStorage simpleStorage) {
        this(application, sessionManager, simpleStorage, false);
    }
}
