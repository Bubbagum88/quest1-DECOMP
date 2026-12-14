package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.92, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass92<T> extends GV<T> implements GK<T> {
    public final int A00;

    @Override // kotlin.GV
    public final T A00(GL gl) {
        try {
            return (T) C0267js.A01(this.A00, gl, null);
        } catch (IllegalArgumentException e) {
            throw new IllegalArgumentException(String.format("Invalid binding id %d", AnonymousClass00.A0g(this.A00)), e);
        }
    }

    public AnonymousClass92(GL gl, int i) {
        super(gl);
        this.A00 = i;
    }
}
