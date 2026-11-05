package kotlin;

import android.util.SparseArray;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0PI, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0PI {
    public static final Set<String> A00 = new HashSet<String>() { // from class: X.0PH
        {
            SparseArray<String> sparseArray = C0XY.A00;
            add(sparseArray.get(46));
            add(sparseArray.get(47));
            add(sparseArray.get(69));
            add(sparseArray.get(70));
            add(sparseArray.get(95));
            add(sparseArray.get(96));
            add(sparseArray.get(59));
            add(sparseArray.get(97));
            add(sparseArray.get(76));
            add(sparseArray.get(137));
            add(sparseArray.get(79));
            add(sparseArray.get(80));
            add(sparseArray.get(178));
            add(sparseArray.get(241));
            add(sparseArray.get(34));
        }
    };

    void A4f(String str, Map<String, String> map);

    void log(String str);
}
