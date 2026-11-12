package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.15n, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C15n extends C0UX {

    @Nullable
    public C0F1 A00 = null;
    public volatile C0PN A01 = new C15o();

    @Nullable
    public static C05071Fm A00(@Nullable C0PN c0pn) {
        while (c0pn instanceof C15n) {
            C15n c15n = (C15n) c0pn;
            synchronized (c15n) {
                c0pn = c15n.A01;
            }
        }
        if (!C05071Fm.class.isInstance(c0pn)) {
            c0pn = null;
        }
        return (C05071Fm) c0pn;
    }

    @Override // kotlin.C0PN
    public final void deleteOldUserData(int i) {
        this.A01.deleteOldUserData(i);
    }

    @Override // kotlin.C0PN
    public final String getDataDirPath() {
        return this.A01.getDataDirPath();
    }

    @Override // kotlin.C0PN
    @Nullable
    public final C0PP getLatestHandle() {
        return this.A01.getLatestHandle();
    }

    @Override // kotlin.C0PN
    public final InterfaceC01810Pe getOrCreateOverridesTable() {
        return this.A01.getOrCreateOverridesTable();
    }

    @Override // kotlin.C0PN
    public final boolean isFetchNeeded() {
        return this.A01.isFetchNeeded();
    }

    @Override // kotlin.C0PN
    public final boolean isValid() {
        return this.A01.isValid();
    }

    @Override // kotlin.C0PN
    public final void logExposure(String str, String str2, String str3) {
        this.A01.logExposure(str, str2, str3);
    }

    @Override // kotlin.C0PN
    public final String syncFetchReason() {
        return this.A01.syncFetchReason();
    }

    @Override // kotlin.C0PN
    public final boolean tryUpdateConfigsSynchronously(int i) {
        return this.A01.tryUpdateConfigsSynchronously(i);
    }

    @Override // kotlin.C0PN
    public final boolean updateConfigs(C01820Pg c01820Pg) {
        return this.A01.updateConfigs(c01820Pg);
    }
}
