package kotlin;

import androidx.annotation.NonNull;
import androidx.loader.app.LoaderManagerImpl;

/* renamed from: X.0qK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C08350qK extends C0EV {
    public static final C0EW A01 = new C0EW() { // from class: X.0qL
        @Override // kotlin.C0EW
        @NonNull
        public final <T extends C0EV> T A1s(@NonNull Class<T> cls) {
            return new C08350qK();
        }
    };
    public C03J<LoaderManagerImpl.LoaderInfo> A00 = new Cloneable() { // from class: X.03J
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
                C03J c03j = (C03J) super.clone();
                c03j.A00 = (int[]) this.A00.clone();
                c03j.A01 = (Object[]) this.A01.clone();
                return c03j;
            } catch (CloneNotSupportedException e) {
                throw AnonymousClass000.A0G(e);
            }
        }

        public final String toString() {
            return "{}";
        }
    };

    @Override // kotlin.C0EV
    public final void A01() {
    }
}
