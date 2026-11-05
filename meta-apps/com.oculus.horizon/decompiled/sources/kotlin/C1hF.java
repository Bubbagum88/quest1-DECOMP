package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.MobileConfigCxxChangeListener;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1hF, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1hF {
    public abstract String getDataDirPath();

    @Nullable
    public abstract C1fA getLatestHandle();

    public abstract C0Vi getOrCreateOverridesTable();

    public abstract String getParamsHashForPackage(String str);

    public abstract boolean isConsistencyLoggingNeeded(EnumC08851hb enumC08851hb);

    public abstract boolean isValid();

    public abstract void logConfigs(String str, EnumC08851hb enumC08851hb, Map<String, String> map);

    public abstract void logExposure(String str, String str2, String str3);

    public abstract boolean registerConfigChangeListener(MobileConfigCxxChangeListener mobileConfigCxxChangeListener);

    public abstract String syncFetchReason();

    public abstract boolean updateConfigs(C1iB c1iB);
}
