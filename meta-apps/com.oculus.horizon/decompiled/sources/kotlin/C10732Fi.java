package kotlin;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2Fi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10732Fi implements C2Hj {
    public final C2HV A00;
    public final C0PN<File> A01;
    public final String A02;

    @VisibleForTesting
    public volatile C2H8 A03 = new Object() { // from class: X.2H8
    };

    /* JADX WARN: Type inference failed for: r0v0, types: [X.2H8] */
    public C10732Fi(C2HV c2hv, C0PN c0pn, String str) {
        this.A00 = c2hv;
        this.A01 = c0pn;
        this.A02 = str;
    }
}
