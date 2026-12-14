package X;

/* renamed from: X.0x3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0x3 extends C0xG {
    public C12090wy A00 = null;
    public volatile C0xG A01 = new C0xB();

    public static C12110x0 A00(C0xG c0xG) {
        while (c0xG instanceof C0x3) {
            C0x3 c0x3 = (C0x3) c0xG;
            synchronized (c0x3) {
                c0xG = c0x3.A01;
            }
        }
        if (!C12110x0.class.isInstance(c0xG)) {
            c0xG = null;
        }
        return (C12110x0) c0xG;
    }

    @Override // X.C0xG
    public final String getDataDirPath() {
        return this.A01.getDataDirPath();
    }

    @Override // X.C0xG
    public final AbstractC11870wO getLatestHandle() {
        return this.A01.getLatestHandle();
    }

    @Override // X.C0xG
    public final C0Pj getOrCreateOverridesTable() {
        return this.A01.getOrCreateOverridesTable();
    }

    @Override // X.C0xG
    public final boolean isFetchNeeded() {
        return this.A01.isFetchNeeded();
    }

    @Override // X.C0xG
    public final boolean isValid() {
        return this.A01.isValid();
    }

    @Override // X.C0xG
    public final void logExposure(String str, String str2, String str3) {
        this.A01.logExposure(str, str2, str3);
    }

    @Override // X.C0xG
    public final String syncFetchReason() {
        return this.A01.syncFetchReason();
    }

    @Override // X.C0xG
    public final boolean tryUpdateConfigsSynchronously(int i) {
        return this.A01.tryUpdateConfigsSynchronously(i);
    }

    @Override // X.C0xG
    public final boolean updateConfigs(C12220xe c12220xe) {
        return this.A01.updateConfigs(c12220xe);
    }
}
