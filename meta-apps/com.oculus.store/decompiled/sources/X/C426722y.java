package X;

import android.graphics.Rect;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.common.dextricks.StringTreeSet;
import com.oculus.store.R;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.22y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C426722y {
    public int A01;
    public int A02;
    public Map<Integer, float[]> A04;
    public Map<Integer, List<AnonymousClass237>> A05;
    public final ViewGroup A06;
    public static final int[] A0A = {0, 0};
    public static final Rect A09 = new Rect(0, 0, 1, 1);
    public final Map<Integer, List<AnonymousClass237>> A07 = new HashMap();
    public final Set<Integer> A08 = new HashSet();
    public int A00 = -1;
    public int A03 = -1;

    public C426722y(ViewGroup viewGroup) {
        this.A06 = viewGroup;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;ILX/232;Landroid/view/MotionEvent;Ljava/util/List<Ljava/lang/Integer;>;)LX/22z; */
    public static final C426822z A00(MotionEvent motionEvent, AnonymousClass232 anonymousClass232, String str, List list, int i) {
        C426822z c426822zA1K = C426822z.A07.A1K();
        if (c426822zA1K == null) {
            c426822zA1K = new C426822z();
        }
        int i2 = anonymousClass232.A03;
        long eventTime = motionEvent.getEventTime();
        ((AnonymousClass215) c426822zA1K).A00 = i2;
        ((AnonymousClass215) c426822zA1K).A01 = i;
        ((AnonymousClass215) c426822zA1K).A02 = eventTime;
        c426822zA1K.A02 = str;
        c426822zA1K.A00 = MotionEvent.obtain(motionEvent);
        c426822zA1K.A05 = (short) 0;
        c426822zA1K.A01 = anonymousClass232;
        c426822zA1K.A03 = list;
        return c426822zA1K;
    }

    public static final ArrayList A01(Integer num, Integer num2, List list, boolean z) {
        ArrayList arrayList = new ArrayList(list);
        if (!z) {
            boolean z2 = false;
            for (int size = list.size() - 1; -1 < size; size--) {
                View view = ((AnonymousClass237) list.get(size)).A01;
                if (!z2) {
                    if (!A04(view, num2) && !A04(view, num)) {
                        arrayList.remove(size);
                    } else if (A04(view, num2)) {
                        z2 = true;
                    }
                }
            }
        }
        return arrayList;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x002e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A02(android.view.MotionEvent r12, X.AnonymousClass208 r13, X.AnonymousClass232 r14, int r15) {
        /*
            Method dump skipped, instructions count: 291
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C426722y.A02(android.view.MotionEvent, X.208, X.232, int):void");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/232;Landroid/view/MotionEvent;Ljava/util/List<LX/237;>;LX/208;)V */
    public static final void A03(MotionEvent motionEvent, AnonymousClass208 anonymousClass208, AnonymousClass232 anonymousClass232, String str, List list) {
        Iterator it = list.iterator();
        while (it.hasNext()) {
            anonymousClass208.A42(A00(motionEvent, anonymousClass232, str, null, ((AnonymousClass237) it.next()).A00));
        }
    }

    public static final boolean A04(View view, Integer num) {
        Number number;
        if (view != null) {
            int iIntValue = num.intValue();
            switch (iIntValue) {
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                case 7:
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                case 9:
                case 10:
                case 11:
                default:
                    Object tag = view.getTag(R.id.pointer_events);
                    if (!(tag instanceof Integer) || (number = (Number) tag) == null || (number.intValue() & (1 << iIntValue)) == 0) {
                        return false;
                    }
                    break;
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 12:
                case 13:
                    return true;
            }
        }
        return true;
    }

    public static final boolean A05(Integer num, Integer num2, List list) {
        Iterator it = list.iterator();
        while (it.hasNext()) {
            View view = ((AnonymousClass237) it.next()).A01;
            if (A04(view, num) || A04(view, num2)) {
                return true;
            }
        }
        return false;
    }

    public final void A06(MotionEvent motionEvent, View view, AnonymousClass208 anonymousClass208) {
        C12060fs.A0P(anonymousClass208, 2);
        if (this.A00 != -1 || view == null) {
            return;
        }
        MotionEvent motionEventObtain = MotionEvent.obtain(motionEvent);
        this.A06.getLocationOnScreen(new int[2]);
        motionEventObtain.setLocation(motionEvent.getRawX() - r3[0], motionEvent.getRawY() - r3[1]);
        motionEventObtain.setAction(3);
        A07(motionEventObtain, anonymousClass208, false);
        this.A00 = view.getId();
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:165:0x044f  */
    /* JADX WARN: Removed duplicated region for block: B:167:0x045f  */
    /* JADX WARN: Removed duplicated region for block: B:170:0x046b  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x003b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A07(android.view.MotionEvent r34, X.AnonymousClass208 r35, boolean r36) {
        /*
            Method dump skipped, instructions count: 1246
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C426722y.A07(android.view.MotionEvent, X.208, boolean):void");
    }
}
