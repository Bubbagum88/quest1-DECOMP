package X;

import com.meta.react.modules.comet.CometPrefetcher;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0kD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14170kD {
    public final List<CometPrefetcher> A00;

    public C14170kD(List<CometPrefetcher> list) {
        C12060fs.A0P(list, 0);
        this.A00 = list;
    }

    public final <T> List<T> A00(C2O1<? super CometPrefetcher, ? extends T> c2o1) {
        List<CometPrefetcher> list = this.A00;
        ArrayList arrayListA02 = AbstractC03250Dx.A02(list);
        Iterator<CometPrefetcher> it = list.iterator();
        while (it.hasNext()) {
            arrayListA02.add(c2o1.ABE(it.next()));
        }
        return arrayListA02;
    }
}
