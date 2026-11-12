package kotlin;

import androidx.annotation.NonNull;
import androidx.loader.app.LoaderManagerImpl;

/* renamed from: X.0VO, reason: invalid class name */
/* loaded from: classes.dex */
public class C0VO extends C0EC {
    public static final C0ED A01 = new C0ED() { // from class: X.0VP
        @Override // kotlin.C0ED
        @NonNull
        public final <T extends C0EC> T A1n(@NonNull Class<T> cls) {
            return new C0VO();
        }
    };
    public C03L<LoaderManagerImpl.LoaderInfo> A00 = new Cloneable() { // from class: X.03L
        public int[] A00;
        public Object[] A01;

        static {
            new Object();
        }

        {
            int i = 40;
            int i2 = 4;
            while (true) {
                int i3 = (1 << i2) - 12;
                if (40 > i3) {
                    i2++;
                    if (i2 >= 32) {
                        break;
                    }
                } else {
                    i = i3;
                    break;
                }
            }
            int i4 = i >> 2;
            this.A00 = new int[i4];
            this.A01 = new Object[i4];
        }

        public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
            try {
                C03L c03l = (C03L) super.clone();
                c03l.A00 = (int[]) this.A00.clone();
                c03l.A01 = (Object[]) this.A01.clone();
                return c03l;
            } catch (CloneNotSupportedException e) {
                throw AnonymousClass000.A0F(e);
            }
        }

        public final String toString() {
            return "{}";
        }
    };

    @Override // kotlin.C0EC
    public final void A01() {
    }
}
