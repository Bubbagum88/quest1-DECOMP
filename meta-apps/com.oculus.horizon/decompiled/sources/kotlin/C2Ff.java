package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2Ff, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Ff {

    @Nullable
    public final Context A00;
    public final C2HV A01;
    public final C2HU A02;
    public final C11112Hh A03;
    public final C2HT A04;
    public final C0PN<File> A05;
    public final String A06;

    public C2Ff(C10772Fq c10772Fq) {
        C2HV c2hv;
        C2HU c2hu;
        C2HT c2ht;
        this.A00 = c10772Fq.A02;
        C0PN<File> c0pn = c10772Fq.A01;
        if (c0pn == null) {
            c0pn = new C0PN<File>() { // from class: X.2Fl
                @Override // kotlin.C0PN
                public final /* bridge */ /* synthetic */ File get() {
                    return this.A00.A00.getApplicationContext().getCacheDir();
                }
            };
            c10772Fq.A01 = c0pn;
        }
        this.A06 = "image_cache";
        this.A05 = c0pn;
        this.A03 = c10772Fq.A00;
        synchronized (C2HV.class) {
            c2hv = C2HV.A00;
            if (c2hv == null) {
                c2hv = new C2HV();
                C2HV.A00 = c2hv;
            }
        }
        this.A01 = c2hv;
        synchronized (C2HU.class) {
            c2hu = C2HU.A00;
            if (c2hu == null) {
                c2hu = new C2HU();
                C2HU.A00 = c2hu;
            }
        }
        this.A02 = c2hu;
        synchronized (C2HT.class) {
            c2ht = C2HT.A00;
            if (c2ht == null) {
                c2ht = new C2HT();
                C2HT.A00 = c2ht;
            }
        }
        this.A04 = c2ht;
    }
}
