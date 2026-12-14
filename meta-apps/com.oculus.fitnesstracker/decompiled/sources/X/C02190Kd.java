package X;

import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.uimanager.UIManagerHelper;
import com.facebook.systrace.Systrace;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Kd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02190Kd {
    public final ViewGroup A02;
    public final float[] A04 = new float[2];
    public List A01 = Collections.emptyList();
    public final float[] A03 = new float[2];
    public int A00 = -1;

    private void A00(MotionEvent motionEvent, C0KU c0ku, C08H c08h, C03s c03s, List list, int i) {
        EnumC001702i enumC001702i;
        try {
            Systrace.A03(8192L, C000200j.A0C("HoverEventDispatcher.dispatchEvents - HitSize: ", list.size()));
            int i2 = c08h != null ? c08h.A00 : -1;
            for (int i3 = 0; i3 < list.size(); i3++) {
                int i4 = ((C08H) list.get(i3)).A00;
                View view = ((C08H) list.get(i3)).A01;
                if (i4 > 0 && i4 != i) {
                    if (view != null) {
                        switch (c0ku) {
                            case ENTER:
                                enumC001702i = EnumC001702i.ENTER;
                                break;
                            case EXIT:
                                enumC001702i = EnumC001702i.LEAVE;
                                break;
                            case MOVE:
                                enumC001702i = EnumC001702i.MOVE;
                                break;
                            default:
                                continue;
                        }
                        if (!C001602h.A01(view, enumC001702i)) {
                        }
                    }
                    float[] fArr = this.A04;
                    float f = fArr[0];
                    float f2 = fArr[1];
                    C0PG c0pg = (C0PG) C0PG.A05.A18();
                    if (c0pg == null) {
                        c0pg = new C0PG();
                    }
                    c0pg.A05(i, motionEvent.getEventTime(), i4);
                    c0pg.A04 = c0ku;
                    c0pg.A03 = MotionEvent.obtain(motionEvent);
                    c0pg.A00 = f;
                    c0pg.A01 = f2;
                    c0pg.A02 = i2;
                    c03s.A2A(c0pg);
                }
            }
        } finally {
            Systrace.A02(8192L);
        }
    }

    public final void A01(MotionEvent motionEvent, C03s c03s) {
        try {
            Systrace.A03(8192L, "HoverEventDispatcher.DispatchJSHoverEvent");
            float x = motionEvent.getX();
            float y = motionEvent.getY();
            ViewGroup viewGroup = this.A02;
            List A03 = C08G.A03(viewGroup, this.A04, x, y);
            if (this.A00 > 0) {
                Iterator it = A03.iterator();
                int i = 0;
                while (true) {
                    if (!it.hasNext()) {
                        break;
                    }
                    if (((C08H) it.next()).A00 == this.A00) {
                        A03.subList(0, i).clear();
                        break;
                    }
                    i++;
                }
            }
            C08H c08h = A03.size() > 0 ? (C08H) A03.get(0) : null;
            int A01 = UIManagerHelper.A01(viewGroup);
            int i2 = 0;
            while (i2 < Math.min(A03.size(), this.A01.size()) && ((C08H) AnonymousClass001.A0H(A03, i2)).equals(AnonymousClass001.A0H(this.A01, i2))) {
                i2++;
            }
            float[] fArr = this.A03;
            if (Math.abs(fArr[0] - motionEvent.getX()) > 0.001f || Math.abs(fArr[1] - motionEvent.getY()) > 0.001f) {
                A00(motionEvent, C0KU.MOVE, c08h, c03s, A03.subList(A03.size() - i2, A03.size()), A01);
            }
            List list = this.A01;
            A00(motionEvent, C0KU.EXIT, c08h, c03s, list.subList(0, list.size() - i2), A01);
            A00(motionEvent, C0KU.ENTER, c08h, c03s, A03.subList(0, A03.size() - i2), A01);
            this.A01 = A03;
            fArr[0] = motionEvent.getX();
            fArr[1] = motionEvent.getY();
        } finally {
            Systrace.A02(8192L);
        }
    }

    public C02190Kd(ViewGroup viewGroup) {
        this.A02 = viewGroup;
    }
}
