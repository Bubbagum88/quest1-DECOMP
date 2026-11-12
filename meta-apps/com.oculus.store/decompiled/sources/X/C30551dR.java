package X;

import android.os.Bundle;
import androidx.activity.ComponentActivity;
import androidx.appcompat.app.AppCompatActivity;
import androidx.fragment.app.FragmentActivity;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Map;

/* renamed from: X.1dR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30551dR implements InterfaceC35321m5 {
    public final int $t;
    public final Object A00;

    public C30551dR(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    @Override // X.InterfaceC35321m5
    public final Bundle AL8() {
        C12230gM[] c12230gMArr;
        switch (this.$t) {
            case 0:
                ComponentActivity componentActivity = (ComponentActivity) this.A00;
                Bundle bundle = new Bundle();
                C27B c27b = componentActivity.A04;
                Map<String, Integer> map = c27b.A03;
                bundle.putIntegerArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_RCS", new ArrayList<>(map.values()));
                bundle.putStringArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_KEYS", new ArrayList<>(map.keySet()));
                bundle.putStringArrayList("KEY_COMPONENT_ACTIVITY_LAUNCHED_KEYS", new ArrayList<>(c27b.A01));
                bundle.putBundle("KEY_COMPONENT_ACTIVITY_PENDING_RESULT", new Bundle(c27b.A00));
                return bundle;
            case 1:
                Bundle bundle2 = new Bundle();
                ((AppCompatActivity) this.A00).A0A();
                return bundle2;
            case 2:
                FragmentActivity fragmentActivity = (FragmentActivity) this.A00;
                while (FragmentActivity.A08(fragmentActivity.A03.A00.A03, EnumC35191ls.A02)) {
                }
                fragmentActivity.A04.A06(EnumC35161lp.ON_STOP);
                return new Bundle();
            case 3:
                return ((C2KS) this.A00).A0J();
            default:
                C35131lm c35131lm = (C35131lm) this.A00;
                for (Map.Entry entry : AbstractC13750jS.A04(c35131lm.A01).entrySet()) {
                    String str = (String) entry.getKey();
                    Object value = entry.getValue();
                    C31221ef c31221ef = AbstractC31211ee.A00;
                    Object obj = C34021js.A01.get(value);
                    if (obj == c31221ef) {
                        obj = null;
                    }
                    C35131lm.A00(c35131lm, obj, str);
                }
                for (Map.Entry entry2 : AbstractC13750jS.A04(c35131lm.A02).entrySet()) {
                    C35131lm.A00(c35131lm, ((InterfaceC35321m5) entry2.getValue()).AL8(), (String) entry2.getKey());
                }
                Map<String, Object> map2 = c35131lm.A03;
                if (map2.isEmpty()) {
                    c12230gMArr = new C12230gM[0];
                } else {
                    ArrayList arrayList = new ArrayList(map2.size());
                    for (Map.Entry<String, Object> entry3 : map2.entrySet()) {
                        arrayList.add(new C12230gM(entry3.getKey(), entry3.getValue()));
                    }
                    c12230gMArr = (C12230gM[]) arrayList.toArray(new C12230gM[0]);
                }
                return AbstractC15370mY.A00((C12230gM[]) Arrays.copyOf(c12230gMArr, c12230gMArr.length));
        }
    }
}
