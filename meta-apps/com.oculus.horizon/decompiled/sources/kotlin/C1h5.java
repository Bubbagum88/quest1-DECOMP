package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.MobileConfigCxxChangeListener;
import com.facebook.mobileconfig.MobileConfigManagerHolderImpl;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1h5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1h5 extends C1hF {

    @Nullable
    public InterfaceC08630ra A00 = null;
    public volatile C1hF A01 = new C1hB();

    @Nullable
    public static MobileConfigManagerHolderImpl A00(@Nullable C1hF c1hF) {
        while (c1hF instanceof C1h5) {
            C1h5 c1h5 = (C1h5) c1hF;
            synchronized (c1h5) {
                c1hF = c1h5.A01;
            }
        }
        if (!MobileConfigManagerHolderImpl.class.isInstance(c1hF)) {
            c1hF = null;
        }
        return (MobileConfigManagerHolderImpl) c1hF;
    }

    @Override // kotlin.C1hF
    public final String getDataDirPath() {
        return this.A01.getDataDirPath();
    }

    @Override // kotlin.C1hF
    @Nullable
    public final C1fA getLatestHandle() {
        return this.A01.getLatestHandle();
    }

    @Override // kotlin.C1hF
    public final C0Vi getOrCreateOverridesTable() {
        return this.A01.getOrCreateOverridesTable();
    }

    @Override // kotlin.C1hF
    public final String getParamsHashForPackage(String str) {
        return this.A01.getParamsHashForPackage(str);
    }

    @Override // kotlin.C1hF
    public final boolean isConsistencyLoggingNeeded(EnumC08851hb enumC08851hb) {
        return this.A01.isConsistencyLoggingNeeded(enumC08851hb);
    }

    @Override // kotlin.C1hF
    public final boolean isValid() {
        return this.A01.isValid();
    }

    @Override // kotlin.C1hF
    public final void logConfigs(String str, EnumC08851hb enumC08851hb, Map<String, String> map) {
        this.A01.logConfigs(str, enumC08851hb, map);
    }

    @Override // kotlin.C1hF
    public final void logExposure(String str, String str2, String str3) {
        this.A01.logExposure(str, str2, str3);
    }

    @Override // kotlin.C1hF
    public final boolean registerConfigChangeListener(MobileConfigCxxChangeListener mobileConfigCxxChangeListener) {
        return this.A01.registerConfigChangeListener(mobileConfigCxxChangeListener);
    }

    @Override // kotlin.C1hF
    public final String syncFetchReason() {
        return this.A01.syncFetchReason();
    }

    @Override // kotlin.C1hF
    public final boolean updateConfigs(C1iB c1iB) {
        return this.A01.updateConfigs(c1iB);
    }
}
