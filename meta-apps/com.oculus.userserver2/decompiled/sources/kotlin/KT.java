package kotlin;

import androidx.loader.app.LoaderManagerImpl;

/* loaded from: classes.dex */
public class KT extends EE {
    public static final EF A01 = new KU();
    public C3J<LoaderManagerImpl.LoaderInfo> A00 = new Cloneable() { // from class: X.3J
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
                C3J c3j = (C3J) super.clone();
                c3j.A00 = (int[]) this.A00.clone();
                c3j.A01 = (Object[]) this.A01.clone();
                return c3j;
            } catch (CloneNotSupportedException e) {
                throw new AssertionError(e);
            }
        }

        public final String toString() {
            return "{}";
        }
    };

    @Override // kotlin.EE
    public final void A01() {
    }
}
