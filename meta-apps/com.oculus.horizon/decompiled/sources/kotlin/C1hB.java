package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.MobileConfigCxxChangeListener;
import java.util.Map;
import java.util.concurrent.atomic.AtomicReference;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1hB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1hB extends C1hF {
    public AtomicReference<String> A00 = new AtomicReference<>("");

    @Override // kotlin.C1hF
    public final String getDataDirPath() {
        return "";
    }

    @Override // kotlin.C1hF
    @Nullable
    public final C1fA getLatestHandle() {
        return null;
    }

    @Override // kotlin.C1hF
    public final String getParamsHashForPackage(String str) {
        return "";
    }

    @Override // kotlin.C1hF
    public final boolean isConsistencyLoggingNeeded(EnumC08851hb enumC08851hb) {
        return false;
    }

    @Override // kotlin.C1hF
    public final boolean isValid() {
        return false;
    }

    @Override // kotlin.C1hF
    public final void logConfigs(String str, EnumC08851hb enumC08851hb, Map<String, String> map) {
    }

    @Override // kotlin.C1hF
    public final void logExposure(String str, String str2, String str3) {
    }

    @Override // kotlin.C1hF
    public final boolean registerConfigChangeListener(MobileConfigCxxChangeListener mobileConfigCxxChangeListener) {
        return false;
    }

    @Override // kotlin.C1hF
    public final String syncFetchReason() {
        return C003303x.A02("MobileConfigManagerHolderNoop: ", this.A00.get());
    }

    @Override // kotlin.C1hF
    public final boolean updateConfigs(C1iB c1iB) {
        C0Qr.A0E("MobileConfigManagerHolderNoop", "updateConfigs(options)");
        return false;
    }

    @Override // kotlin.C1hF
    @Nullable
    public final C0Vi getOrCreateOverridesTable() {
        return C1gA.A09;
    }
}
