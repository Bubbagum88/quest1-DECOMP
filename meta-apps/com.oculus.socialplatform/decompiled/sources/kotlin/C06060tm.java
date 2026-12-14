package kotlin;

import android.graphics.Bitmap;
import androidx.annotation.RequiresApi;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Map;
import java.util.NavigableMap;

@RequiresApi(19)
/* renamed from: X.0tm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06060tm {
    public static final Bitmap.Config[] A03;
    public static final Bitmap.Config[] A04;
    public static final Bitmap.Config[] A05;
    public static final Bitmap.Config[] A06;
    public static final Bitmap.Config[] A07;
    public final C06070tn A01 = new C0JL<C06080to>() { // from class: X.0tn
        @Override // kotlin.C0JL
        public final /* bridge */ /* synthetic */ C06080to A00() {
            return new C06080to(this);
        }
    };
    public final C0JO<C06080to, Bitmap> A00 = new C0JO<>();
    public final Map<Bitmap.Config, NavigableMap<Integer, Integer>> A02 = AnonymousClass001.A0p();

    static {
        Bitmap.Config[] configArr = (Bitmap.Config[]) Arrays.copyOf(new Bitmap.Config[]{Bitmap.Config.ARGB_8888, null}, 3);
        configArr[configArr.length - 1] = Bitmap.Config.RGBA_F16;
        A05 = configArr;
        A06 = configArr;
        A07 = new Bitmap.Config[]{Bitmap.Config.RGB_565};
        A04 = new Bitmap.Config[]{Bitmap.Config.ARGB_4444};
        A03 = new Bitmap.Config[]{Bitmap.Config.ALPHA_8};
    }

    public static String A00(Bitmap.Config config, int i) {
        StringBuilder A0j = AnonymousClass001.A0j("[");
        A0j.append(i);
        A0j.append("](");
        A0j.append(config);
        return AnonymousClass001.A0Z(")", A0j);
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("SizeConfigStrategy{groupedMap=");
        A0j.append(this.A00);
        A0j.append(", sortedSizes=(");
        Map<Bitmap.Config, NavigableMap<Integer, Integer>> map = this.A02;
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            A0j.append(A0w.getKey());
            A0j.append('[');
            A0j.append(A0w.getValue());
            A0j.append("], ");
        }
        if (!map.isEmpty()) {
            A0j.replace(A0j.length() - 2, A0j.length(), "");
        }
        return AnonymousClass001.A0Z(")}", A0j);
    }

    public static void A01(Bitmap bitmap, C06060tm c06060tm, Integer num) {
        NavigableMap A0x = AnonymousClass001.A0x(bitmap.getConfig(), c06060tm.A02);
        Integer num2 = (Integer) A0x.get(num);
        if (num2 == null) {
            StringBuilder A0h = AnonymousClass001.A0h(num, "Tried to decrement empty size, size: ");
            A0h.append(", removed: ");
            A0h.append(A00(bitmap.getConfig(), C0LU.A01(bitmap)));
            throw AnonymousClass001.A0O(AnonymousClass001.A0V(c06060tm, ", this: ", A0h));
        }
        int intValue = num2.intValue();
        if (intValue == 1) {
            A0x.remove(num);
        } else {
            A0x.put(num, Integer.valueOf(intValue - 1));
        }
    }
}
