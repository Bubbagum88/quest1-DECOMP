package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2se, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2se {

    @Nullable
    public C0OC A00;

    @Nullable
    public InterfaceC02580bP A01;

    @Nullable
    public C2sC A02;

    @Nullable
    public C2jX A03;

    @Nullable
    public C2sI A04;
    public final C12392sh A05;

    public final C2jX A00() {
        C2jX c2jX = this.A03;
        if (c2jX != null) {
            return c2jX;
        }
        C0OC c0oc = this.A00;
        if (c0oc == null) {
            C12392sh c12392sh = this.A05;
            c0oc = new C2s7(c12392sh.A00, c12392sh.A04, c12392sh.A07);
            this.A00 = c0oc;
        }
        C2jX c2jX2 = new C2jX(c0oc);
        this.A03 = c2jX2;
        return c2jX2;
    }

    public final C2sI A01() {
        C2sI c2sI = this.A04;
        if (c2sI != null) {
            return c2sI;
        }
        C2sC c2sC = this.A02;
        if (c2sC == null) {
            c2sC = null;
            try {
                Constructor<?> constructor = Class.forName("com.facebook.imagepipeline.memory.NativeMemoryChunkPool").getConstructor(C2s5.class, C2s2.class, C2s8.class);
                C12392sh c12392sh = this.A05;
                C2sC c2sC2 = (C2sC) constructor.newInstance(c12392sh.A00, c12392sh.A03, c12392sh.A06);
                this.A02 = c2sC2;
                c2sC = c2sC2;
            } catch (ClassNotFoundException | IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException e) {
                C0Ny.A04("PoolFactory", "", e);
                this.A02 = c2sC;
            }
        }
        C0No.A02(c2sC, C03K.A03("failed to get pool for chunk type: ", 0));
        C2sI c2sI2 = new C2sI(A00(), c2sC);
        this.A04 = c2sI2;
        return c2sI2;
    }

    public C2se(C12392sh c12392sh) {
        this.A05 = c12392sh;
    }
}
