package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.atomic.AtomicReference;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.15o, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C15o extends C0UX {
    public AtomicReference<String> A00 = new AtomicReference<>("");

    @Override // kotlin.C0PN
    public final void deleteOldUserData(int i) {
    }

    @Override // kotlin.C0PN
    public final String getDataDirPath() {
        return "";
    }

    @Override // kotlin.C0PN
    @Nullable
    public final C0PP getLatestHandle() {
        return null;
    }

    @Override // kotlin.C0PN
    public final boolean isFetchNeeded() {
        return false;
    }

    @Override // kotlin.C0PN
    public final boolean isValid() {
        return false;
    }

    @Override // kotlin.C0PN
    public final void logExposure(String str, String str2, String str3) {
    }

    @Override // kotlin.C0PN
    public final boolean tryUpdateConfigsSynchronously(int i) {
        return false;
    }

    @Override // kotlin.C0PN
    public final String syncFetchReason() {
        return AnonymousClass008.A06("MobileConfigManagerHolderNoop: ", this.A00.get());
    }

    @Override // kotlin.C0PN
    public final boolean updateConfigs(C01820Pg c01820Pg) {
        C0LP.A0I("MobileConfigManagerHolderNoop", "updateConfigs(options)");
        return false;
    }

    @Override // kotlin.C0PN
    @Nullable
    public final InterfaceC01810Pe getOrCreateOverridesTable() {
        return C05111Fw.A09;
    }
}
