package X;

/* renamed from: X.0cm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10290cm implements C2DS {
    public final C2DS A00;
    public final C2DS A01;

    public C10290cm(C2DS c2ds, C2DS c2ds2) {
        this.A01 = c2ds;
        this.A00 = c2ds2;
    }

    @Override // X.C2DS
    public final String A66() {
        return "IncreasingQualityImageSource";
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (getClass().equals(AnonymousClass002.A0e(obj))) {
                C12060fs.A0Y(obj, "null cannot be cast to non-null type com.facebook.fresco.vito.source.IncreasingQualityImageSource");
                C10290cm c10290cm = (C10290cm) obj;
                if (!this.A01.equals(c10290cm.A01) || !this.A00.equals(c10290cm.A00)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0C(this.A00, AnonymousClass000.A05(this.A01));
    }

    public final String toString() {
        C2DS c2ds = this.A01;
        C2DS c2ds2 = this.A00;
        StringBuilder sbA0n = AnonymousClass000.A0n(c2ds, "IncreasingQualityImageSource(lowResSource=");
        sbA0n.append(", highResSource=");
        sbA0n.append(c2ds2);
        sbA0n.append(", extras=");
        return AnonymousClass003.A0Y(null, sbA0n);
    }
}
