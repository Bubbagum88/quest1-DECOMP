package kotlin;

import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.fragment.app.Fragment;
import com.oculus.horizon.R;
import com.oculus.qplclient.Utils;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Dx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01700Dx {
    public final ViewGroup A02;
    public final ArrayList<C01690Dw> A03 = AnonymousClass000.A0j();
    public final ArrayList<C01690Dw> A04 = AnonymousClass000.A0j();
    public boolean A01 = false;
    public boolean A00 = false;

    public abstract void A08(@NonNull List<C01690Dw> list, boolean z);

    private void A01() {
        Iterator<C01690Dw> it = this.A03.iterator();
        while (it.hasNext()) {
            C01690Dw next = it.next();
            if (next.A01 == AnonymousClass004.A01) {
                next.A03(EnumC01680Dv.from(next.A04.requireView().getVisibility()), AnonymousClass004.A00);
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v1, types: [X.0Dw, X.0a2, java.lang.Object] */
    public static void A02(@NonNull final C0DO c0do, @NonNull final EnumC01680Dv enumC01680Dv, @NonNull final AbstractC01700Dx abstractC01700Dx, final Integer num) {
        ArrayList<C01690Dw> arrayList = abstractC01700Dx.A03;
        synchronized (arrayList) {
            final C07X c07x = new C07X();
            Fragment fragment = c0do.A02;
            Iterator it = arrayList.iterator();
            while (true) {
                if (!it.hasNext()) {
                    final ?? r2 = new C01690Dw(c07x, c0do, enumC01680Dv, num) { // from class: X.0a2

                        @NonNull
                        public final C0DO A00;

                        {
                            Fragment fragment2 = c0do.A02;
                            this.A00 = c0do;
                        }

                        @Override // kotlin.C01690Dw
                        public final void A02() {
                            if (this.A01 == AnonymousClass004.A01) {
                                C0DO c0do2 = this.A00;
                                Fragment fragment2 = c0do2.A02;
                                View viewFindFocus = fragment2.mView.findFocus();
                                if (viewFindFocus != null) {
                                    fragment2.setFocusedView(viewFindFocus);
                                }
                                View viewRequireView = this.A04.requireView();
                                if (viewRequireView.getParent() == null) {
                                    c0do2.A01();
                                    viewRequireView.setAlpha(Utils.MEMORY_PRESSURE_0);
                                }
                                if (viewRequireView.getAlpha() == Utils.MEMORY_PRESSURE_0 && viewRequireView.getVisibility() == 0) {
                                    viewRequireView.setVisibility(4);
                                }
                                viewRequireView.setAlpha(fragment2.getPostOnViewCreatedAlpha());
                            }
                        }

                        @Override // kotlin.C01690Dw
                        public final void A00() {
                            super.A00();
                            this.A00.A02();
                        }
                    };
                    arrayList.add(r2);
                    Runnable runnable = new Runnable() { // from class: X.0Dr
                        public static final String __redex_internal_original_name = "SpecialEffectsController$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            ArrayList<C01690Dw> arrayList2 = abstractC01700Dx.A03;
                            C02950a2 c02950a2 = r2;
                            if (arrayList2.contains(c02950a2)) {
                                ((C01690Dw) c02950a2).A00.applyState(c02950a2.A04.mView);
                            }
                        }
                    };
                    List<Runnable> list = r2.A06;
                    list.add(runnable);
                    list.add(new Runnable() { // from class: X.0Ds
                        public static final String __redex_internal_original_name = "SpecialEffectsController$2";

                        @Override // java.lang.Runnable
                        public final void run() {
                            AbstractC01700Dx abstractC01700Dx2 = abstractC01700Dx;
                            ArrayList<C01690Dw> arrayList2 = abstractC01700Dx2.A03;
                            C02950a2 c02950a2 = r2;
                            arrayList2.remove(c02950a2);
                            abstractC01700Dx2.A04.remove(c02950a2);
                        }
                    });
                    break;
                }
                C01690Dw c01690Dw = (C01690Dw) it.next();
                if (c01690Dw.A04.equals(fragment) && !c01690Dw.A02) {
                    c01690Dw.A03(enumC01680Dv, num);
                    break;
                }
            }
        }
    }

    public final void A05() {
        ArrayList<C01690Dw> arrayList = this.A03;
        synchronized (arrayList) {
            A01();
            this.A00 = false;
            int size = arrayList.size();
            while (true) {
                size--;
                if (size < 0) {
                    break;
                }
                C01690Dw c01690Dw = arrayList.get(size);
                EnumC01680Dv enumC01680DvFrom = EnumC01680Dv.from(c01690Dw.A04.mView);
                EnumC01680Dv enumC01680Dv = c01690Dw.A00;
                EnumC01680Dv enumC01680Dv2 = EnumC01680Dv.VISIBLE;
                if (enumC01680Dv == enumC01680Dv2 && enumC01680DvFrom != enumC01680Dv2) {
                    this.A00 = c01690Dw.A04.isPostponed();
                    break;
                }
            }
        }
    }

    public final void A06() {
        if (this.A00) {
            return;
        }
        if (!this.A02.isAttachedToWindow()) {
            A07();
            this.A01 = false;
            return;
        }
        ArrayList<C01690Dw> arrayList = this.A03;
        synchronized (arrayList) {
            if (!arrayList.isEmpty()) {
                ArrayList<C01690Dw> arrayList2 = this.A04;
                ArrayList arrayList3 = new ArrayList(arrayList2);
                arrayList2.clear();
                Iterator it = arrayList3.iterator();
                while (it.hasNext()) {
                    C01690Dw c01690Dw = (C01690Dw) it.next();
                    c01690Dw.A01();
                    if (!c01690Dw.A03) {
                        arrayList2.add(c01690Dw);
                    }
                }
                A01();
                ArrayList arrayList4 = new ArrayList(arrayList);
                arrayList.clear();
                arrayList2.addAll(arrayList4);
                Iterator it2 = arrayList4.iterator();
                while (it2.hasNext()) {
                    ((C01690Dw) it2.next()).A02();
                }
                A08(arrayList4, this.A01);
                this.A01 = false;
            }
        }
    }

    public final void A07() {
        this.A02.isAttachedToWindow();
        ArrayList<C01690Dw> arrayList = this.A03;
        synchronized (arrayList) {
            A01();
            Iterator<C01690Dw> it = arrayList.iterator();
            while (it.hasNext()) {
                it.next().A02();
            }
            Iterator it2 = new ArrayList(this.A04).iterator();
            while (it2.hasNext()) {
                ((C01690Dw) it2.next()).A01();
            }
            Iterator it3 = new ArrayList(arrayList).iterator();
            while (it3.hasNext()) {
                ((C01690Dw) it3.next()).A01();
            }
        }
    }

    public AbstractC01700Dx(@NonNull ViewGroup viewGroup) {
        this.A02 = viewGroup;
    }

    @NonNull
    public static AbstractC01700Dx A00(@NonNull ViewGroup viewGroup) {
        Object tag = viewGroup.getTag(R.id.special_effects_controller_view_tag);
        if (tag instanceof AbstractC01700Dx) {
            return (AbstractC01700Dx) tag;
        }
        C03610cU c03610cU = new C03610cU(viewGroup);
        viewGroup.setTag(R.id.special_effects_controller_view_tag, c03610cU);
        return c03610cU;
    }
}
