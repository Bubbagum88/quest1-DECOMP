package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;
import org.jetbrains.annotations.NotNull;

@NotThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2FR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2FR {

    @Nullable
    public InterfaceC02320Pd A00;

    @Nullable
    public C0ST A01;

    @Nullable
    public C2FJ A02;

    @Nullable
    public C2HX A03;

    @Nullable
    public C2FS A04;
    public final C2FQ A05;

    /* JADX WARN: Type inference failed for: r0v1, types: [X.2HX] */
    public final C2HX A00() {
        C2HX c2hx = this.A03;
        if (c2hx != null) {
            return c2hx;
        }
        final InterfaceC02320Pd c2fp = this.A00;
        if (c2fp == null) {
            C2FQ c2fq = this.A05;
            c2fp = new C2FP(c2fq.A00, c2fq.A04, c2fq.A07);
            this.A00 = c2fp;
        }
        ?? r0 = new Object(c2fp) { // from class: X.2HX
            public final InterfaceC02320Pd A00;

            {
                this.A00 = c2fp;
            }
        };
        this.A03 = r0;
        return r0;
    }

    /* JADX WARN: Type inference failed for: r1v2, types: [X.2FS] */
    public final C2FS A01() {
        C2FS c2fs = this.A04;
        if (c2fs != null) {
            return c2fs;
        }
        C2FJ c2fj = this.A02;
        if (c2fj == null) {
            try {
                Constructor<?> constructor = Class.forName("com.facebook.imagepipeline.memory.NativeMemoryChunkPool").getConstructor(InterfaceC11182Hs.class, C2FO.class, C2Gx.class);
                C2FQ c2fq = this.A05;
                c2fj = (C2FJ) constructor.newInstance(c2fq.A00, c2fq.A03, c2fq.A06);
                this.A02 = c2fj;
            } catch (ClassNotFoundException | IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException e) {
                C0PS.A00(e);
                this.A02 = null;
                c2fj = null;
            }
        }
        C0PK.A02(c2fj, C003303x.A00(0, "failed to get pool for chunk type: "));
        ?? r1 = new Object(A00(), c2fj) { // from class: X.2FS

            @NotNull
            public final C2HX A00;

            @NotNull
            public final C2FJ A01;

            {
                C03900dT.A01(1, c2fj);
                this.A01 = c2fj;
                this.A00 = c2hx;
            }
        };
        this.A04 = r1;
        return r1;
    }

    public C2FR(C2FQ c2fq) {
        this.A05 = c2fq;
    }
}
