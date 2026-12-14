package X;

import android.view.Choreographer;
import java.util.ArrayDeque;

/* renamed from: X.0du, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05840du {
    public static C05840du A06;
    public volatile C06490fU A05;
    public final Object A03 = AnonymousClass001.A0F();
    public int A00 = 0;
    public boolean A01 = false;
    public final C0Pc A02 = new AbstractC06540fb() { // from class: X.0Pc
        @Override // X.AbstractC06540fb
        public final void A01(long j) {
            C05840du c05840du = C05840du.this;
            synchronized (c05840du.A03) {
                c05840du.A01 = false;
                int i = 0;
                while (true) {
                    ArrayDeque[] arrayDequeArr = c05840du.A04;
                    if (i < arrayDequeArr.length) {
                        ArrayDeque arrayDeque = arrayDequeArr[i];
                        int size = arrayDeque.size();
                        for (int i2 = 0; i2 < size; i2++) {
                            AbstractC06540fb abstractC06540fb = (AbstractC06540fb) arrayDeque.pollFirst();
                            if (abstractC06540fb != null) {
                                abstractC06540fb.A01(j);
                                c05840du.A00--;
                            } else {
                                C0GF.A05("ReactNative", "Tried to execute non-existent frame callback");
                            }
                        }
                        i++;
                    } else {
                        C05840du.A00(c05840du);
                    }
                }
            }
        }
    };
    public final ArrayDeque[] A04 = new ArrayDeque[EnumC05850dv.values().length];

    public static void A00(C05840du c05840du) {
        C01860Id.A04(AnonymousClass001.A0h(c05840du.A00));
        if (c05840du.A00 == 0 && c05840du.A01) {
            if (c05840du.A05 != null) {
                C06490fU c06490fU = c05840du.A05;
                C0Pc c0Pc = c05840du.A02;
                Choreographer.FrameCallback frameCallback = ((AbstractC06540fb) c0Pc).A00;
                if (frameCallback == null) {
                    frameCallback = new ChoreographerFrameCallbackC06660fv(c0Pc);
                    ((AbstractC06540fb) c0Pc).A00 = frameCallback;
                }
                c06490fU.A00.removeFrameCallback(frameCallback);
            }
            c05840du.A01 = false;
        }
    }

    public final void A01(AbstractC06540fb abstractC06540fb, EnumC05850dv enumC05850dv) {
        synchronized (this.A03) {
            this.A04[enumC05850dv.getOrder()].addLast(abstractC06540fb);
            int i = this.A00 + 1;
            this.A00 = i;
            C01860Id.A04(i > 0);
            if (!this.A01) {
                if (this.A05 == null) {
                    C06760gI.A00(new C0e4(this, new Runnable() { // from class: X.0eG
                        public static final String __redex_internal_original_name = "ReactChoreographer$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            C05840du c05840du = C05840du.this;
                            C06490fU c06490fU = c05840du.A05;
                            C0Pc c0Pc = c05840du.A02;
                            Choreographer.FrameCallback frameCallback = ((AbstractC06540fb) c0Pc).A00;
                            if (frameCallback == null) {
                                frameCallback = new ChoreographerFrameCallbackC06660fv(c0Pc);
                                ((AbstractC06540fb) c0Pc).A00 = frameCallback;
                            }
                            c06490fU.A00.postFrameCallback(frameCallback);
                            c05840du.A01 = true;
                        }
                    }));
                } else {
                    C06490fU c06490fU = this.A05;
                    C0Pc c0Pc = this.A02;
                    Choreographer.FrameCallback frameCallback = ((AbstractC06540fb) c0Pc).A00;
                    if (frameCallback == null) {
                        frameCallback = new ChoreographerFrameCallbackC06660fv(c0Pc);
                        ((AbstractC06540fb) c0Pc).A00 = frameCallback;
                    }
                    c06490fU.A00.postFrameCallback(frameCallback);
                    this.A01 = true;
                }
            }
        }
    }

    public final void A02(AbstractC06540fb abstractC06540fb, EnumC05850dv enumC05850dv) {
        synchronized (this.A03) {
            if (this.A04[enumC05850dv.getOrder()].removeFirstOccurrence(abstractC06540fb)) {
                this.A00--;
                A00(this);
            } else {
                C0GF.A05("ReactNative", "Tried to remove non-existent frame callback");
            }
        }
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0Pc] */
    public C05840du() {
        int i = 0;
        while (true) {
            ArrayDeque[] arrayDequeArr = this.A04;
            if (i >= arrayDequeArr.length) {
                C06760gI.A00(new C0e4(this, null));
                return;
            } else {
                arrayDequeArr[i] = new ArrayDeque();
                i++;
            }
        }
    }
}
