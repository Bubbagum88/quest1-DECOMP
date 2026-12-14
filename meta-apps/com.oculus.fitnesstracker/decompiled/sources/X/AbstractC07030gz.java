package X;

import android.view.View;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.react.uimanager.BaseViewManager;
import java.util.AbstractCollection;
import java.util.AbstractList;
import java.util.ArrayList;

/* renamed from: X.0gz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC07030gz {
    public InterfaceC07490ht A04 = null;
    public ArrayList A05 = AnonymousClass000.A0i();
    public long A00 = 120;
    public long A03 = 120;
    public long A02 = 250;
    public long A01 = 250;

    public final void A06() {
        C0i2 c0i2 = (C0i2) this;
        ArrayList arrayList = c0i2.A08;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                break;
            }
            AbstractC06960gs abstractC06960gs = ((C07610i9) arrayList.get(size)).A04;
            View view = abstractC06960gs.itemView;
            view.setTranslationY(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            view.setTranslationX(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            c0i2.A08(abstractC06960gs);
            arrayList.remove(size);
        }
        ArrayList arrayList2 = c0i2.A09;
        int size2 = arrayList2.size();
        while (true) {
            size2--;
            if (size2 < 0) {
                break;
            }
            c0i2.A08(C06920gn.A0K(arrayList2, size2));
            arrayList2.remove(size2);
        }
        ArrayList arrayList3 = c0i2.A06;
        int size3 = arrayList3.size();
        while (true) {
            size3--;
            if (size3 < 0) {
                break;
            }
            AbstractC06960gs A0K = C06920gn.A0K(arrayList3, size3);
            A0K.itemView.setAlpha(1.0f);
            c0i2.A08(A0K);
            arrayList3.remove(size3);
        }
        ArrayList arrayList4 = c0i2.A07;
        int size4 = arrayList4.size();
        while (true) {
            size4--;
            if (size4 < 0) {
                break;
            }
            C07600i8 c07600i8 = (C07600i8) arrayList4.get(size4);
            AbstractC06960gs abstractC06960gs2 = c07600i8.A05;
            if (abstractC06960gs2 != null) {
                C0i2.A04(c07600i8, c0i2, abstractC06960gs2);
            }
            AbstractC06960gs abstractC06960gs3 = c07600i8.A04;
            if (abstractC06960gs3 != null) {
                C0i2.A04(c07600i8, c0i2, abstractC06960gs3);
            }
        }
        arrayList4.clear();
        if (c0i2.A09()) {
            ArrayList arrayList5 = c0i2.A05;
            int size5 = arrayList5.size();
            while (true) {
                size5--;
                if (size5 < 0) {
                    break;
                }
                AbstractList abstractList = (AbstractList) arrayList5.get(size5);
                int size6 = abstractList.size();
                while (true) {
                    size6--;
                    if (size6 >= 0) {
                        AbstractC06960gs abstractC06960gs4 = ((C07610i9) abstractList.get(size6)).A04;
                        View view2 = abstractC06960gs4.itemView;
                        view2.setTranslationY(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                        view2.setTranslationX(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                        c0i2.A08(abstractC06960gs4);
                        abstractList.remove(size6);
                        if (abstractList.isEmpty()) {
                            arrayList5.remove(abstractList);
                        }
                    }
                }
            }
            ArrayList arrayList6 = c0i2.A01;
            int size7 = arrayList6.size();
            while (true) {
                size7--;
                if (size7 < 0) {
                    break;
                }
                AbstractList abstractList2 = (AbstractList) arrayList6.get(size7);
                int size8 = abstractList2.size();
                while (true) {
                    size8--;
                    if (size8 >= 0) {
                        AbstractC06960gs A0K2 = C06920gn.A0K(abstractList2, size8);
                        A0K2.itemView.setAlpha(1.0f);
                        c0i2.A08(A0K2);
                        abstractList2.remove(size8);
                        if (abstractList2.isEmpty()) {
                            arrayList6.remove(abstractList2);
                        }
                    }
                }
            }
            ArrayList arrayList7 = c0i2.A03;
            int size9 = arrayList7.size();
            while (true) {
                size9--;
                if (size9 < 0) {
                    break;
                }
                AbstractList abstractList3 = (AbstractList) arrayList7.get(size9);
                int size10 = abstractList3.size();
                while (true) {
                    size10--;
                    if (size10 >= 0) {
                        C07600i8 c07600i82 = (C07600i8) abstractList3.get(size10);
                        AbstractC06960gs abstractC06960gs5 = c07600i82.A05;
                        if (abstractC06960gs5 != null) {
                            C0i2.A04(c07600i82, c0i2, abstractC06960gs5);
                        }
                        AbstractC06960gs abstractC06960gs6 = c07600i82.A04;
                        if (abstractC06960gs6 != null) {
                            C0i2.A04(c07600i82, c0i2, abstractC06960gs6);
                        }
                        if (abstractList3.isEmpty()) {
                            arrayList7.remove(abstractList3);
                        }
                    }
                }
            }
            C0i2.A03(c0i2.A0A);
            C0i2.A03(c0i2.A04);
            C0i2.A03(c0i2.A00);
            C0i2.A03(c0i2.A02);
            ArrayList arrayList8 = ((AbstractC07030gz) c0i2).A05;
            if (0 < arrayList8.size()) {
                arrayList8.get(0);
                throw AnonymousClass000.A0I("onAnimationsFinished");
            }
            arrayList8.clear();
        }
    }

    public final void A07(AbstractC06960gs abstractC06960gs) {
        C0i2 c0i2 = (C0i2) this;
        View view = abstractC06960gs.itemView;
        view.animate().cancel();
        ArrayList arrayList = c0i2.A08;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                break;
            }
            if (((C07610i9) arrayList.get(size)).A04 == abstractC06960gs) {
                view.setTranslationY(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                view.setTranslationX(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                c0i2.A08(abstractC06960gs);
                arrayList.remove(size);
            }
        }
        C0i2.A02(c0i2, abstractC06960gs, c0i2.A07);
        if (c0i2.A09.remove(abstractC06960gs)) {
            view.setAlpha(1.0f);
            c0i2.A08(abstractC06960gs);
        }
        if (c0i2.A06.remove(abstractC06960gs)) {
            view.setAlpha(1.0f);
            c0i2.A08(abstractC06960gs);
        }
        ArrayList arrayList2 = c0i2.A03;
        int size2 = arrayList2.size();
        while (true) {
            size2--;
            if (size2 < 0) {
                break;
            }
            ArrayList arrayList3 = (ArrayList) arrayList2.get(size2);
            C0i2.A02(c0i2, abstractC06960gs, arrayList3);
            if (arrayList3.isEmpty()) {
                arrayList2.remove(size2);
            }
        }
        ArrayList arrayList4 = c0i2.A05;
        int size3 = arrayList4.size();
        while (true) {
            size3--;
            if (size3 < 0) {
                break;
            }
            AbstractList abstractList = (AbstractList) arrayList4.get(size3);
            int size4 = abstractList.size();
            while (true) {
                size4--;
                if (size4 < 0) {
                    break;
                }
                if (((C07610i9) abstractList.get(size4)).A04 == abstractC06960gs) {
                    view.setTranslationY(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                    view.setTranslationX(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                    c0i2.A08(abstractC06960gs);
                    abstractList.remove(size4);
                    if (abstractList.isEmpty()) {
                        arrayList4.remove(size3);
                    }
                }
            }
        }
        ArrayList arrayList5 = c0i2.A01;
        int size5 = arrayList5.size();
        while (true) {
            size5--;
            if (size5 < 0) {
                c0i2.A0A.remove(abstractC06960gs);
                c0i2.A00.remove(abstractC06960gs);
                c0i2.A02.remove(abstractC06960gs);
                c0i2.A04.remove(abstractC06960gs);
                c0i2.A0B();
                return;
            }
            AbstractCollection abstractCollection = (AbstractCollection) arrayList5.get(size5);
            if (abstractCollection.remove(abstractC06960gs)) {
                view.setAlpha(1.0f);
                c0i2.A08(abstractC06960gs);
                if (abstractCollection.isEmpty()) {
                    arrayList5.remove(size5);
                }
            }
        }
    }

    public final boolean A09() {
        C0i2 c0i2 = (C0i2) this;
        return (c0i2.A06.isEmpty() && c0i2.A07.isEmpty() && c0i2.A08.isEmpty() && c0i2.A09.isEmpty() && c0i2.A04.isEmpty() && c0i2.A0A.isEmpty() && c0i2.A00.isEmpty() && c0i2.A02.isEmpty() && c0i2.A05.isEmpty() && c0i2.A01.isEmpty() && c0i2.A03.isEmpty()) ? false : true;
    }

    public static void A00(AbstractC06960gs abstractC06960gs) {
        int i = abstractC06960gs.mFlags;
        int i2 = i & 14;
        if (AnonymousClass000.A1P(i & 4) || (i2 & 4) != 0) {
            return;
        }
        int i3 = abstractC06960gs.mOldPosition;
        abstractC06960gs.getAbsoluteAdapterPosition();
    }

    public final C07330hc A05(AbstractC06960gs abstractC06960gs) {
        C07330hc c07330hc = new C07330hc();
        View view = abstractC06960gs.itemView;
        c07330hc.A00 = view.getLeft();
        c07330hc.A01 = view.getTop();
        view.getRight();
        view.getBottom();
        return c07330hc;
    }

    public final void A08(AbstractC06960gs abstractC06960gs) {
        InterfaceC07490ht interfaceC07490ht = this.A04;
        if (interfaceC07490ht != null) {
            C07250hU c07250hU = (C07250hU) interfaceC07490ht;
            abstractC06960gs.setIsRecyclable(true);
            if (abstractC06960gs.mShadowedHolder != null && abstractC06960gs.mShadowingHolder == null) {
                abstractC06960gs.mShadowedHolder = null;
            }
            abstractC06960gs.mShadowingHolder = null;
            if (AnonymousClass000.A1P(abstractC06960gs.mFlags & 16)) {
                return;
            }
            RecyclerView recyclerView = c07250hU.A00;
            if (recyclerView.removeAnimatingView(abstractC06960gs.itemView) || !abstractC06960gs.isTmpDetached()) {
                return;
            }
            recyclerView.removeDetachedView(abstractC06960gs.itemView, false);
        }
    }

    public final boolean A0A(C07330hc c07330hc, C07330hc c07330hc2, AbstractC06960gs abstractC06960gs, AbstractC06960gs abstractC06960gs2) {
        int i;
        int i2;
        C0i2 c0i2 = (C0i2) this;
        int i3 = c07330hc.A00;
        int i4 = c07330hc.A01;
        if (abstractC06960gs2.shouldIgnore()) {
            i2 = i4;
            i = i3;
        } else {
            i = c07330hc2.A00;
            i2 = c07330hc2.A01;
        }
        if (abstractC06960gs == abstractC06960gs2) {
            return c0i2.A0C(abstractC06960gs, i3, i4, i, i2);
        }
        float translationX = abstractC06960gs.itemView.getTranslationX();
        float translationY = abstractC06960gs.itemView.getTranslationY();
        float alpha = abstractC06960gs.itemView.getAlpha();
        C0i2.A01(c0i2, abstractC06960gs);
        abstractC06960gs.itemView.setTranslationX(translationX);
        abstractC06960gs.itemView.setTranslationY(translationY);
        abstractC06960gs.itemView.setAlpha(alpha);
        C0i2.A01(c0i2, abstractC06960gs2);
        abstractC06960gs2.itemView.setTranslationX(-((int) ((i - i3) - translationX)));
        abstractC06960gs2.itemView.setTranslationY(-((int) ((i2 - i4) - translationY)));
        abstractC06960gs2.itemView.setAlpha(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
        c0i2.A07.add(new C07600i8(abstractC06960gs, abstractC06960gs2, i3, i4, i, i2));
        return true;
    }
}
