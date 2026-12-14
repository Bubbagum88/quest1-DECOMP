package kotlin;

import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import com.oculus.panelapp.messengercall.ui.DataBinderMapperImpl;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;

@RestrictTo({C02r.LIBRARY})
/* renamed from: X.3xe, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C3xe {
    public static int A01(Object obj, HashMap hashMap) {
        Integer num = (Integer) hashMap.get(obj);
        if (num != null) {
            return num.intValue();
        }
        return 0;
    }

    public static Object A02(View[] viewArr) {
        return viewArr[0].getTag();
    }

    public abstract String convertBrIdToString(int i);

    public abstract C3xa getDataBinder(InterfaceC01260Cc interfaceC01260Cc, View view, int i);

    public abstract C3xa getDataBinder(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, int i);

    public abstract int getLayoutId(String str);

    public static ArrayList A04(int i) {
        ArrayList arrayList = new ArrayList(i);
        arrayList.add(new C3xh());
        return arrayList;
    }

    public static void A05(ArrayList arrayList) {
        arrayList.add(new DataBinderMapperImpl());
        arrayList.add(new com.oculus.panelapp.messengercall.views.DataBinderMapperImpl());
        arrayList.add(new com.oculus.panelapp.messengercall.views.roster.DataBinderMapperImpl());
    }

    public static RuntimeException A03() {
        return new RuntimeException("view must have a tag");
    }

    @NonNull
    public List<C3xe> collectDependencies() {
        return Collections.emptyList();
    }
}
