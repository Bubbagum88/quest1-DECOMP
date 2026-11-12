package X;

import android.view.Surface;
import android.view.SurfaceControl;

/* renamed from: X.24N, reason: invalid class name */
/* loaded from: classes.dex */
public final class C24N extends C01K {
    public final Surface A00;
    public final SurfaceControl A01;

    public C24N(Surface surface, SurfaceControl surfaceControl) {
        this.A00 = surface;
        this.A01 = surfaceControl;
    }

    public final SurfaceControl A00() {
        return this.A01;
    }

    public final boolean A01() {
        return this.A00.isValid() && this.A01.isValid();
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C24N) {
                C24N c24n = (C24N) obj;
                if (!C12060fs.areEqual(this.A00, c24n.A00) || !C12060fs.areEqual(this.A01, c24n.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A01, AnonymousClass000.A05(this.A00));
    }

    public final String toString() {
        Surface surface = this.A00;
        SurfaceControl surfaceControl = this.A01;
        StringBuilder sbA0n = AnonymousClass000.A0n(surface, "SurfaceData(surface=");
        sbA0n.append(", surfaceControl=");
        return AnonymousClass003.A0Y(surfaceControl, sbA0n);
    }
}
