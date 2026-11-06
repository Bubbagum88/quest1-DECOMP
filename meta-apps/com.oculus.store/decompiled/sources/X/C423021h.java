package X;

import android.view.Choreographer;
import java.util.ArrayDeque;

/* renamed from: X.21h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C423021h {
    public static C423021h A05;
    public int A00;
    public C424922c A01;
    public boolean A02;
    public final ArrayDeque<Choreographer.FrameCallback>[] A03;
    public final Choreographer.FrameCallback A04;

    public C423021h(final C1I0 c1i0) {
        int size = EnumC42011zs.A00.size();
        ArrayDeque<Choreographer.FrameCallback>[] arrayDequeArr = new ArrayDeque[size];
        for (int i = 0; i < size; i++) {
            arrayDequeArr[i] = new ArrayDeque<>();
        }
        this.A03 = arrayDequeArr;
        this.A04 = new ChoreographerFrameCallbackC52632gF(this, 0);
        AnonymousClass075.A00(new Runnable() { // from class: X.22L
            public static final String __redex_internal_original_name = "ReactChoreographer$1";

            @Override // java.lang.Runnable
            public final void run() {
                C423021h c423021h = this;
                InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
                c423021h.A01 = new C424922c();
            }
        });
    }

    public static final void A00(C423021h c423021h) {
        int i = c423021h.A00;
        if (i < 0) {
            throw new AssertionError();
        }
        if (i == 0 && c423021h.A02) {
            C424922c c424922c = c423021h.A01;
            if (c424922c != null) {
                Choreographer.FrameCallback frameCallback = c423021h.A04;
                C12060fs.A0P(frameCallback, 0);
                c424922c.A00.removeFrameCallback(frameCallback);
            }
            c423021h.A02 = false;
        }
    }

    public static final void A01(final C423021h c423021h) {
        if (c423021h.A02) {
            return;
        }
        C424922c c424922c = c423021h.A01;
        if (c424922c == null) {
            AnonymousClass075.A00(new Runnable() { // from class: X.22T
                public static final String __redex_internal_original_name = "ReactChoreographer$postFrameCallbackOnChoreographer$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C423021h c423021h2 = this.A00;
                    synchronized (c423021h2.A03) {
                        C423021h.A01(c423021h2);
                    }
                }
            });
            return;
        }
        Choreographer.FrameCallback frameCallback = c423021h.A04;
        C12060fs.A0P(frameCallback, 0);
        c424922c.A00.postFrameCallback(frameCallback);
        c423021h.A02 = true;
    }

    public final void A02(Choreographer.FrameCallback frameCallback, EnumC42011zs enumC42011zs) {
        C12060fs.A0P(frameCallback, 1);
        ArrayDeque<Choreographer.FrameCallback>[] arrayDequeArr = this.A03;
        synchronized (arrayDequeArr) {
            arrayDequeArr[enumC42011zs.order].addLast(frameCallback);
            int i = this.A00 + 1;
            this.A00 = i;
            if (i <= 0) {
                throw new AssertionError();
            }
            A01(this);
        }
    }

    public final void A03(Choreographer.FrameCallback frameCallback, EnumC42011zs enumC42011zs) {
        ArrayDeque<Choreographer.FrameCallback>[] arrayDequeArr = this.A03;
        synchronized (arrayDequeArr) {
            if (arrayDequeArr[enumC42011zs.order].removeFirstOccurrence(frameCallback)) {
                this.A00--;
                A00(this);
            } else {
                AbstractC25841Lg.A05("ReactNative", "Tried to remove non-existent frame callback");
            }
        }
    }
}
