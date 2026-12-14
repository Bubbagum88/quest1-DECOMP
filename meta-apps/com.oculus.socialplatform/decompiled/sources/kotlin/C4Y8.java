package kotlin;

import android.view.View;
import androidx.annotation.NonNull;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.qplclient.Utils;
import java.util.ArrayList;

/* renamed from: X.4Y8, reason: invalid class name */
/* loaded from: classes3.dex */
public abstract class C4Y8 {
    public InterfaceC17444Yx A04 = null;
    public ArrayList<RecyclerView.ItemAnimator.ItemAnimatorFinishedListener> A05 = AnonymousClass001.A0m();
    public long A00 = 120;
    public long A03 = 120;
    public long A02 = 250;
    public long A01 = 250;

    public final void A06() {
        C4YF c4yf = (C4YF) this;
        ArrayList<C17274Yg> arrayList = c4yf.A08;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                break;
            }
            C4Y1 c4y1 = arrayList.get(size).A04;
            View view = c4y1.itemView;
            view.setTranslationY(Utils.MEMORY_PRESSURE_0);
            view.setTranslationX(Utils.MEMORY_PRESSURE_0);
            c4yf.A08(c4y1);
            arrayList.remove(size);
        }
        ArrayList<C4Y1> arrayList2 = c4yf.A09;
        int size2 = arrayList2.size();
        while (true) {
            size2--;
            if (size2 < 0) {
                break;
            }
            c4yf.A08(C17194Xx.A0C(arrayList2, size2));
            arrayList2.remove(size2);
        }
        ArrayList<C4Y1> arrayList3 = c4yf.A06;
        int size3 = arrayList3.size();
        while (true) {
            size3--;
            if (size3 < 0) {
                break;
            }
            C4Y1 A0C = C17194Xx.A0C(arrayList3, size3);
            A0C.itemView.setAlpha(1.0f);
            c4yf.A08(A0C);
            arrayList3.remove(size3);
        }
        ArrayList<C4YU> arrayList4 = c4yf.A07;
        int size4 = arrayList4.size();
        while (true) {
            size4--;
            if (size4 < 0) {
                break;
            }
            C4YU c4yu = arrayList4.get(size4);
            C4Y1 c4y12 = c4yu.A05;
            if (c4y12 != null) {
                C4YF.A04(c4yu, c4yf, c4y12);
            }
            C4Y1 c4y13 = c4yu.A04;
            if (c4y13 != null) {
                C4YF.A04(c4yu, c4yf, c4y13);
            }
        }
        arrayList4.clear();
        if (c4yf.A09()) {
            ArrayList<ArrayList<C17274Yg>> arrayList5 = c4yf.A05;
            int size5 = arrayList5.size();
            while (true) {
                size5--;
                if (size5 < 0) {
                    break;
                }
                ArrayList<C17274Yg> arrayList6 = arrayList5.get(size5);
                int size6 = arrayList6.size();
                while (true) {
                    size6--;
                    if (size6 >= 0) {
                        C4Y1 c4y14 = arrayList6.get(size6).A04;
                        View view2 = c4y14.itemView;
                        view2.setTranslationY(Utils.MEMORY_PRESSURE_0);
                        view2.setTranslationX(Utils.MEMORY_PRESSURE_0);
                        c4yf.A08(c4y14);
                        arrayList6.remove(size6);
                        if (arrayList6.isEmpty()) {
                            arrayList5.remove(arrayList6);
                        }
                    }
                }
            }
            ArrayList<ArrayList<C4Y1>> arrayList7 = c4yf.A01;
            int size7 = arrayList7.size();
            while (true) {
                size7--;
                if (size7 < 0) {
                    break;
                }
                ArrayList<C4Y1> arrayList8 = arrayList7.get(size7);
                int size8 = arrayList8.size();
                while (true) {
                    size8--;
                    if (size8 >= 0) {
                        C4Y1 A0C2 = C17194Xx.A0C(arrayList8, size8);
                        A0C2.itemView.setAlpha(1.0f);
                        c4yf.A08(A0C2);
                        arrayList8.remove(size8);
                        if (arrayList8.isEmpty()) {
                            arrayList7.remove(arrayList8);
                        }
                    }
                }
            }
            ArrayList<ArrayList<C4YU>> arrayList9 = c4yf.A03;
            int size9 = arrayList9.size();
            while (true) {
                size9--;
                if (size9 < 0) {
                    break;
                }
                ArrayList<C4YU> arrayList10 = arrayList9.get(size9);
                int size10 = arrayList10.size();
                while (true) {
                    size10--;
                    if (size10 >= 0) {
                        C4YU c4yu2 = arrayList10.get(size10);
                        C4Y1 c4y15 = c4yu2.A05;
                        if (c4y15 != null) {
                            C4YF.A04(c4yu2, c4yf, c4y15);
                        }
                        C4Y1 c4y16 = c4yu2.A04;
                        if (c4y16 != null) {
                            C4YF.A04(c4yu2, c4yf, c4y16);
                        }
                        if (arrayList10.isEmpty()) {
                            arrayList9.remove(arrayList10);
                        }
                    }
                }
            }
            C4YF.A03(c4yf.A0A);
            C4YF.A03(c4yf.A04);
            C4YF.A03(c4yf.A00);
            C4YF.A03(c4yf.A02);
            ArrayList<RecyclerView.ItemAnimator.ItemAnimatorFinishedListener> arrayList11 = ((C4Y8) c4yf).A05;
            if (0 < arrayList11.size()) {
                arrayList11.get(0);
                throw AnonymousClass001.A0O("onAnimationsFinished");
            }
            arrayList11.clear();
        }
    }

    public final void A07(@NonNull C4Y1 c4y1) {
        C4YF c4yf = (C4YF) this;
        View view = c4y1.itemView;
        view.animate().cancel();
        ArrayList<C17274Yg> arrayList = c4yf.A08;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                break;
            }
            if (arrayList.get(size).A04 == c4y1) {
                view.setTranslationY(Utils.MEMORY_PRESSURE_0);
                view.setTranslationX(Utils.MEMORY_PRESSURE_0);
                c4yf.A08(c4y1);
                arrayList.remove(size);
            }
        }
        C4YF.A02(c4yf, c4y1, c4yf.A07);
        if (c4yf.A09.remove(c4y1)) {
            view.setAlpha(1.0f);
            c4yf.A08(c4y1);
        }
        if (c4yf.A06.remove(c4y1)) {
            view.setAlpha(1.0f);
            c4yf.A08(c4y1);
        }
        ArrayList<ArrayList<C4YU>> arrayList2 = c4yf.A03;
        int size2 = arrayList2.size();
        while (true) {
            size2--;
            if (size2 < 0) {
                break;
            }
            ArrayList<C4YU> arrayList3 = arrayList2.get(size2);
            C4YF.A02(c4yf, c4y1, arrayList3);
            if (arrayList3.isEmpty()) {
                arrayList2.remove(size2);
            }
        }
        ArrayList<ArrayList<C17274Yg>> arrayList4 = c4yf.A05;
        int size3 = arrayList4.size();
        while (true) {
            size3--;
            if (size3 < 0) {
                break;
            }
            ArrayList<C17274Yg> arrayList5 = arrayList4.get(size3);
            int size4 = arrayList5.size();
            while (true) {
                size4--;
                if (size4 < 0) {
                    break;
                }
                if (arrayList5.get(size4).A04 == c4y1) {
                    view.setTranslationY(Utils.MEMORY_PRESSURE_0);
                    view.setTranslationX(Utils.MEMORY_PRESSURE_0);
                    c4yf.A08(c4y1);
                    arrayList5.remove(size4);
                    if (arrayList5.isEmpty()) {
                        arrayList4.remove(size3);
                    }
                }
            }
        }
        ArrayList<ArrayList<C4Y1>> arrayList6 = c4yf.A01;
        int size5 = arrayList6.size();
        while (true) {
            size5--;
            if (size5 < 0) {
                c4yf.A0A.remove(c4y1);
                c4yf.A00.remove(c4y1);
                c4yf.A02.remove(c4y1);
                c4yf.A04.remove(c4y1);
                c4yf.A0C();
                return;
            }
            ArrayList<C4Y1> arrayList7 = arrayList6.get(size5);
            if (arrayList7.remove(c4y1)) {
                view.setAlpha(1.0f);
                c4yf.A08(c4y1);
                if (arrayList7.isEmpty()) {
                    arrayList6.remove(size5);
                }
            }
        }
    }

    public final boolean A09() {
        C4YF c4yf = (C4YF) this;
        return (c4yf.A06.isEmpty() && c4yf.A07.isEmpty() && c4yf.A08.isEmpty() && c4yf.A09.isEmpty() && c4yf.A04.isEmpty() && c4yf.A0A.isEmpty() && c4yf.A00.isEmpty() && c4yf.A02.isEmpty() && c4yf.A05.isEmpty() && c4yf.A01.isEmpty() && c4yf.A03.isEmpty()) ? false : true;
    }

    public static void A00(C4Y1 c4y1) {
        int i = c4y1.mFlags;
        int i2 = i & 14;
        if (AnonymousClass001.A1O(i & 4) || (i2 & 4) != 0) {
            return;
        }
        int i3 = c4y1.mOldPosition;
        c4y1.getAbsoluteAdapterPosition();
    }

    @NonNull
    public final C17354Yo A05(@NonNull C4Y1 c4y1) {
        C17354Yo c17354Yo = new C17354Yo();
        View view = c4y1.itemView;
        c17354Yo.A00 = view.getLeft();
        c17354Yo.A01 = view.getTop();
        view.getRight();
        view.getBottom();
        return c17354Yo;
    }

    public final void A08(@NonNull C4Y1 c4y1) {
        InterfaceC17444Yx interfaceC17444Yx = this.A04;
        if (interfaceC17444Yx != null) {
            C17344Yn c17344Yn = (C17344Yn) interfaceC17444Yx;
            c4y1.setIsRecyclable(true);
            if (c4y1.mShadowedHolder != null && c4y1.mShadowingHolder == null) {
                c4y1.mShadowedHolder = null;
            }
            c4y1.mShadowingHolder = null;
            if (AnonymousClass001.A1O(c4y1.mFlags & 16)) {
                return;
            }
            RecyclerView recyclerView = c17344Yn.A00;
            if (recyclerView.removeAnimatingView(c4y1.itemView) || !c4y1.isTmpDetached()) {
                return;
            }
            recyclerView.removeDetachedView(c4y1.itemView, false);
        }
    }

    public final boolean A0A(@NonNull C17354Yo c17354Yo, @NonNull C17354Yo c17354Yo2, @NonNull C4Y1 c4y1, @NonNull C4Y1 c4y12) {
        int i;
        int i2;
        C4YE c4ye = (C4YE) this;
        int i3 = c17354Yo.A00;
        int i4 = c17354Yo.A01;
        if (c4y12.shouldIgnore()) {
            i2 = i4;
            i = i3;
        } else {
            i = c17354Yo2.A00;
            i2 = c17354Yo2.A01;
        }
        C4YF c4yf = (C4YF) c4ye;
        if (c4y1 == c4y12) {
            return c4yf.A0B(c4y1, i3, i4, i, i2);
        }
        float translationX = c4y1.itemView.getTranslationX();
        float translationY = c4y1.itemView.getTranslationY();
        float alpha = c4y1.itemView.getAlpha();
        C4YF.A01(c4yf, c4y1);
        c4y1.itemView.setTranslationX(translationX);
        c4y1.itemView.setTranslationY(translationY);
        c4y1.itemView.setAlpha(alpha);
        C4YF.A01(c4yf, c4y12);
        c4y12.itemView.setTranslationX(-((int) ((i - i3) - translationX)));
        c4y12.itemView.setTranslationY(-((int) ((i2 - i4) - translationY)));
        c4y12.itemView.setAlpha(Utils.MEMORY_PRESSURE_0);
        c4yf.A07.add(new C4YU(c4y1, c4y12, i3, i4, i, i2));
        return true;
    }
}
