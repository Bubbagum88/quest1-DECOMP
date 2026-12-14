package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0xB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0xB extends C0xG {
    public AtomicReference A00 = new AtomicReference(OacrConstants.AUTO_SPEECH_DOMAIN);

    @Override // X.C0xG
    public final String getDataDirPath() {
        return OacrConstants.AUTO_SPEECH_DOMAIN;
    }

    @Override // X.C0xG
    public final AbstractC11870wO getLatestHandle() {
        return null;
    }

    @Override // X.C0xG
    public final boolean isFetchNeeded() {
        return false;
    }

    @Override // X.C0xG
    public final boolean isValid() {
        return false;
    }

    @Override // X.C0xG
    public final void logExposure(String str, String str2, String str3) {
    }

    @Override // X.C0xG
    public final boolean tryUpdateConfigsSynchronously(int i) {
        return false;
    }

    @Override // X.C0xG
    public final String syncFetchReason() {
        return AnonymousClass002.A02("MobileConfigManagerHolderNoop: ", (String) this.A00.get());
    }

    @Override // X.C0xG
    public final boolean updateConfigs(C12220xe c12220xe) {
        C0LX.A0H("MobileConfigManagerHolderNoop", "updateConfigs(options)");
        return false;
    }

    @Override // X.C0xG
    public final C0Pj getOrCreateOverridesTable() {
        return C0xC.A09;
    }
}
