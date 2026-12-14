package kotlin;

import android.view.View;
import android.view.animation.Interpolator;
import androidx.annotation.RestrictTo;
import java.util.ArrayList;
import java.util.Iterator;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.4Vo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16854Vo {
    public Interpolator A01;
    public InterfaceC00960Ap A02;
    public boolean A03;
    public long A00 = -1;
    public final C0w8 A05 = new C0w8() { // from class: X.4Wm
        public boolean A01 = false;
        public int A00 = 0;

        @Override // kotlin.C0w8, kotlin.InterfaceC00960Ap
        public final void A5q(View view) {
            int i = this.A00 + 1;
            this.A00 = i;
            C16854Vo c16854Vo = C16854Vo.this;
            if (i == c16854Vo.A04.size()) {
                InterfaceC00960Ap interfaceC00960Ap = c16854Vo.A02;
                if (interfaceC00960Ap != null) {
                    interfaceC00960Ap.A5q(null);
                }
                this.A00 = 0;
                this.A01 = false;
                c16854Vo.A03 = false;
            }
        }

        @Override // kotlin.C0w8, kotlin.InterfaceC00960Ap
        public final void A5r(View view) {
            if (this.A01) {
                return;
            }
            this.A01 = true;
            InterfaceC00960Ap interfaceC00960Ap = C16854Vo.this.A02;
            if (interfaceC00960Ap != null) {
                interfaceC00960Ap.A5r(null);
            }
        }
    };
    public final ArrayList<C00950Ao> A04 = AnonymousClass001.A0m();

    public final void A00() {
        if (this.A03) {
            Iterator<C00950Ao> it = this.A04.iterator();
            while (it.hasNext()) {
                it.next().A00();
            }
            this.A03 = false;
        }
    }

    public final void A01() {
        View view;
        if (this.A03) {
            return;
        }
        Iterator<C00950Ao> it = this.A04.iterator();
        while (it.hasNext()) {
            C00950Ao next = it.next();
            long j = this.A00;
            if (j >= 0) {
                next.A03(j);
            }
            Interpolator interpolator = this.A01;
            if (interpolator != null && (view = next.A00.get()) != null) {
                view.animate().setInterpolator(interpolator);
            }
            if (this.A02 != null) {
                next.A04(this.A05);
            }
            View view2 = next.A00.get();
            if (view2 != null) {
                view2.animate().start();
            }
        }
        this.A03 = true;
    }
}
