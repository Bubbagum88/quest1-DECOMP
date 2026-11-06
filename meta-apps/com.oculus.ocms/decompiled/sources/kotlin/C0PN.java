package kotlin;

import javax.annotation.Nullable;

/* renamed from: X.0PN, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0PN {
    boolean A6u();

    void deleteOldUserData(int i);

    String getDataDirPath();

    @Nullable
    C0PP getLatestHandle();

    InterfaceC01810Pe getOrCreateOverridesTable();

    boolean isFetchNeeded();

    boolean isValid();

    void logExposure(String str, String str2, String str3);

    String syncFetchReason();

    boolean tryUpdateConfigsSynchronously(int i);

    boolean updateConfigs(C01820Pg c01820Pg);
}
