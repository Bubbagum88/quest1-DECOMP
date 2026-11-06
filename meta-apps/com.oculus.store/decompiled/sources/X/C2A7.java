package X;

import java.util.Arrays;

/* renamed from: X.2A7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2A7 implements C2DS {
    public final C2DS[] A00;

    public C2A7(C2DS[] c2dsArr) {
        this.A00 = c2dsArr;
    }

    @Override // X.C2DS
    public final String A66() {
        return "FirstAvailableImageSource";
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!getClass().equals(AnonymousClass002.A0e(obj))) {
            return false;
        }
        C2DS[] c2dsArr = this.A00;
        C12060fs.A0Y(obj, "null cannot be cast to non-null type com.facebook.fresco.vito.source.FirstAvailableImageSource");
        return Arrays.equals(c2dsArr, ((C2A7) obj).A00);
    }

    public final int hashCode() {
        return Arrays.hashCode(this.A00);
    }

    public final String toString() {
        return AbstractC10410d4.A0O("FirstAvailableImageSource(imageSources=", Arrays.toString(this.A00), ")");
    }
}
