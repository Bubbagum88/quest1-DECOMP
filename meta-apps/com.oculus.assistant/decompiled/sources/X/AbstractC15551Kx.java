package X;

import android.view.View;
import androidx.recyclerview.widget.RecyclerView;
import java.util.ArrayList;

/* renamed from: X.1Kx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC15551Kx {
    public InterfaceC15571Kz A04 = null;
    public ArrayList A05 = AnonymousClass000.A0R();
    public long A00 = 120;
    public long A03 = 120;
    public long A02 = 250;
    public long A01 = 250;

    public final boolean A0A(C15541Kw c15541Kw, C15541Kw c15541Kw2, C1L6 c1l6, C1L6 c1l62) {
        int i;
        int i2;
        C1Ks c1Ks = (C1Ks) this;
        int i3 = c15541Kw.A00;
        int i4 = c15541Kw.A01;
        if (c1l62.shouldIgnore()) {
            i2 = i4;
            i = i3;
        } else {
            i = c15541Kw2.A00;
            i2 = c15541Kw2.A01;
        }
        if (c1l6 == c1l62) {
            return c1Ks.A0C(c1l6, i3, i4, i, i2);
        }
        float translationX = c1l6.itemView.getTranslationX();
        float translationY = c1l6.itemView.getTranslationY();
        float alpha = c1l6.itemView.getAlpha();
        C1Ks.A00(c1Ks, c1l6);
        c1l6.itemView.setTranslationX(translationX);
        c1l6.itemView.setTranslationY(translationY);
        c1l6.itemView.setAlpha(alpha);
        C1Ks.A00(c1Ks, c1l62);
        c1l62.itemView.setTranslationX(-((int) ((i - i3) - translationX)));
        c1l62.itemView.setTranslationY(-((int) ((i2 - i4) - translationY)));
        c1l62.itemView.setAlpha(RecyclerView.DECELERATION_RATE);
        c1Ks.A07.add(new C15521Ku(c1l6, c1l62, i3, i4, i, i2));
        return true;
    }

    public static void A04(C1L6 c1l6) {
        int i = c1l6.mFlags;
        int i2 = i & 14;
        if (AnonymousClass000.A0g(i & 4) || (i2 & 4) != 0) {
            return;
        }
        int i3 = c1l6.mOldPosition;
        c1l6.getAbsoluteAdapterPosition();
    }

    public final C15541Kw A05(C1L6 c1l6) {
        C15541Kw c15541Kw = new C15541Kw();
        View view = c1l6.itemView;
        c15541Kw.A00 = view.getLeft();
        c15541Kw.A01 = view.getTop();
        view.getRight();
        view.getBottom();
        return c15541Kw;
    }

    public final void A06() {
        C1Ks c1Ks = (C1Ks) this;
        ArrayList arrayList = c1Ks.A08;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                break;
            }
            C1L6 c1l6 = ((C15531Kv) arrayList.get(size)).A04;
            View view = c1l6.itemView;
            view.setTranslationY(RecyclerView.DECELERATION_RATE);
            view.setTranslationX(RecyclerView.DECELERATION_RATE);
            c1Ks.A08(c1l6);
            arrayList.remove(size);
        }
        ArrayList arrayList2 = c1Ks.A09;
        int size2 = arrayList2.size();
        while (true) {
            size2--;
            if (size2 < 0) {
                break;
            }
            c1Ks.A08(C0SA.A0A(arrayList2, size2));
            arrayList2.remove(size2);
        }
        ArrayList arrayList3 = c1Ks.A06;
        int size3 = arrayList3.size();
        while (true) {
            size3--;
            if (size3 < 0) {
                break;
            }
            C1L6 A0A = C0SA.A0A(arrayList3, size3);
            A0A.itemView.setAlpha(1.0f);
            c1Ks.A08(A0A);
            arrayList3.remove(size3);
        }
        ArrayList arrayList4 = c1Ks.A07;
        int size4 = arrayList4.size();
        while (true) {
            size4--;
            if (size4 < 0) {
                break;
            }
            C15521Ku c15521Ku = (C15521Ku) arrayList4.get(size4);
            C1L6 c1l62 = c15521Ku.A05;
            if (c1l62 != null) {
                C1Ks.A03(c15521Ku, c1Ks, c1l62);
            }
            C1L6 c1l63 = c15521Ku.A04;
            if (c1l63 != null) {
                C1Ks.A03(c15521Ku, c1Ks, c1l63);
            }
        }
        arrayList4.clear();
        if (c1Ks.A09()) {
            ArrayList arrayList5 = c1Ks.A05;
            int size5 = arrayList5.size();
            while (true) {
                size5--;
                if (size5 < 0) {
                    break;
                }
                ArrayList arrayList6 = (ArrayList) arrayList5.get(size5);
                int size6 = arrayList6.size();
                while (true) {
                    size6--;
                    if (size6 >= 0) {
                        C1L6 c1l64 = ((C15531Kv) arrayList6.get(size6)).A04;
                        View view2 = c1l64.itemView;
                        view2.setTranslationY(RecyclerView.DECELERATION_RATE);
                        view2.setTranslationX(RecyclerView.DECELERATION_RATE);
                        c1Ks.A08(c1l64);
                        arrayList6.remove(size6);
                        if (arrayList6.isEmpty()) {
                            arrayList5.remove(arrayList6);
                        }
                    }
                }
            }
            ArrayList arrayList7 = c1Ks.A01;
            int size7 = arrayList7.size();
            while (true) {
                size7--;
                if (size7 < 0) {
                    break;
                }
                ArrayList arrayList8 = (ArrayList) arrayList7.get(size7);
                int size8 = arrayList8.size();
                while (true) {
                    size8--;
                    if (size8 >= 0) {
                        C1L6 A0A2 = C0SA.A0A(arrayList8, size8);
                        A0A2.itemView.setAlpha(1.0f);
                        c1Ks.A08(A0A2);
                        arrayList8.remove(size8);
                        if (arrayList8.isEmpty()) {
                            arrayList7.remove(arrayList8);
                        }
                    }
                }
            }
            ArrayList arrayList9 = c1Ks.A03;
            int size9 = arrayList9.size();
            while (true) {
                size9--;
                if (size9 < 0) {
                    break;
                }
                ArrayList arrayList10 = (ArrayList) arrayList9.get(size9);
                int size10 = arrayList10.size();
                while (true) {
                    size10--;
                    if (size10 >= 0) {
                        C15521Ku c15521Ku2 = (C15521Ku) arrayList10.get(size10);
                        C1L6 c1l65 = c15521Ku2.A05;
                        if (c1l65 != null) {
                            C1Ks.A03(c15521Ku2, c1Ks, c1l65);
                        }
                        C1L6 c1l66 = c15521Ku2.A04;
                        if (c1l66 != null) {
                            C1Ks.A03(c15521Ku2, c1Ks, c1l66);
                        }
                        if (arrayList10.isEmpty()) {
                            arrayList9.remove(arrayList10);
                        }
                    }
                }
            }
            C1Ks.A02(c1Ks.A0A);
            C1Ks.A02(c1Ks.A04);
            C1Ks.A02(c1Ks.A00);
            C1Ks.A02(c1Ks.A02);
            ArrayList arrayList11 = ((AbstractC15551Kx) c1Ks).A05;
            if (0 < arrayList11.size()) {
                arrayList11.get(0);
                throw AnonymousClass000.A0B("onAnimationsFinished");
            }
            arrayList11.clear();
        }
    }

    public final void A07(C1L6 c1l6) {
        C1Ks c1Ks = (C1Ks) this;
        View view = c1l6.itemView;
        view.animate().cancel();
        ArrayList arrayList = c1Ks.A08;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                break;
            }
            if (((C15531Kv) arrayList.get(size)).A04 == c1l6) {
                view.setTranslationY(RecyclerView.DECELERATION_RATE);
                view.setTranslationX(RecyclerView.DECELERATION_RATE);
                c1Ks.A08(c1l6);
                arrayList.remove(size);
            }
        }
        C1Ks.A01(c1Ks, c1l6, c1Ks.A07);
        if (c1Ks.A09.remove(c1l6)) {
            view.setAlpha(1.0f);
            c1Ks.A08(c1l6);
        }
        if (c1Ks.A06.remove(c1l6)) {
            view.setAlpha(1.0f);
            c1Ks.A08(c1l6);
        }
        ArrayList arrayList2 = c1Ks.A03;
        int size2 = arrayList2.size();
        while (true) {
            size2--;
            if (size2 < 0) {
                break;
            }
            ArrayList arrayList3 = (ArrayList) arrayList2.get(size2);
            C1Ks.A01(c1Ks, c1l6, arrayList3);
            if (arrayList3.isEmpty()) {
                arrayList2.remove(size2);
            }
        }
        ArrayList arrayList4 = c1Ks.A05;
        int size3 = arrayList4.size();
        while (true) {
            size3--;
            if (size3 < 0) {
                break;
            }
            ArrayList arrayList5 = (ArrayList) arrayList4.get(size3);
            int size4 = arrayList5.size();
            while (true) {
                size4--;
                if (size4 < 0) {
                    break;
                }
                if (((C15531Kv) arrayList5.get(size4)).A04 == c1l6) {
                    view.setTranslationY(RecyclerView.DECELERATION_RATE);
                    view.setTranslationX(RecyclerView.DECELERATION_RATE);
                    c1Ks.A08(c1l6);
                    arrayList5.remove(size4);
                    if (arrayList5.isEmpty()) {
                        arrayList4.remove(size3);
                    }
                }
            }
        }
        ArrayList arrayList6 = c1Ks.A01;
        int size5 = arrayList6.size();
        while (true) {
            size5--;
            if (size5 < 0) {
                c1Ks.A0A.remove(c1l6);
                c1Ks.A00.remove(c1l6);
                c1Ks.A02.remove(c1l6);
                c1Ks.A04.remove(c1l6);
                c1Ks.A0B();
                return;
            }
            ArrayList arrayList7 = (ArrayList) arrayList6.get(size5);
            if (arrayList7.remove(c1l6)) {
                view.setAlpha(1.0f);
                c1Ks.A08(c1l6);
                if (arrayList7.isEmpty()) {
                    arrayList6.remove(size5);
                }
            }
        }
    }

    public final void A08(C1L6 c1l6) {
        InterfaceC15571Kz interfaceC15571Kz = this.A04;
        if (interfaceC15571Kz != null) {
            C15561Ky c15561Ky = (C15561Ky) interfaceC15571Kz;
            c1l6.setIsRecyclable(true);
            if (c1l6.mShadowedHolder != null && c1l6.mShadowingHolder == null) {
                c1l6.mShadowedHolder = null;
            }
            c1l6.mShadowingHolder = null;
            if (AnonymousClass000.A0g(c1l6.mFlags & 16)) {
                return;
            }
            RecyclerView recyclerView = c15561Ky.A00;
            if (recyclerView.removeAnimatingView(c1l6.itemView) || !c1l6.isTmpDetached()) {
                return;
            }
            recyclerView.removeDetachedView(c1l6.itemView, false);
        }
    }

    public final boolean A09() {
        C1Ks c1Ks = (C1Ks) this;
        return (c1Ks.A06.isEmpty() && c1Ks.A07.isEmpty() && c1Ks.A08.isEmpty() && c1Ks.A09.isEmpty() && c1Ks.A04.isEmpty() && c1Ks.A0A.isEmpty() && c1Ks.A00.isEmpty() && c1Ks.A02.isEmpty() && c1Ks.A05.isEmpty() && c1Ks.A01.isEmpty() && c1Ks.A03.isEmpty()) ? false : true;
    }
}
