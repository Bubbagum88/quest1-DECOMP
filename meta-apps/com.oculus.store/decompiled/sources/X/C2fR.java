package X;

import com.facebook.react.animated.NativeAnimatedModule;

/* renamed from: X.2fR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2fR extends C20A {
    public final int $t;
    public final int A00;
    public final int A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2fR(NativeAnimatedModule nativeAnimatedModule, int i, int i2, int i3) {
        super(nativeAnimatedModule);
        this.$t = i3;
        switch (i3) {
            case 0:
            case 2:
                this.A00 = i;
                this.A01 = i2;
                break;
            case 1:
            default:
                this.A01 = i;
                this.A00 = i2;
                break;
        }
    }
}
