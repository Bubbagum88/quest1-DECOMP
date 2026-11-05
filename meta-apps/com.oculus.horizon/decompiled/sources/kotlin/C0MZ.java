package kotlin;

import com.facebook.analytics2.logger.PrivacyControlledUploader;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0MZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MZ {
    public final Iterator<InterfaceC06000ky> A00;
    public final PrivacyControlledUploader A01;
    public final C0jA A02;

    public C0MZ(PrivacyControlledUploader privacyControlledUploader, C0jA c0jA, Iterator it) {
        this.A01 = privacyControlledUploader;
        this.A00 = it;
        this.A02 = c0jA;
    }
}
