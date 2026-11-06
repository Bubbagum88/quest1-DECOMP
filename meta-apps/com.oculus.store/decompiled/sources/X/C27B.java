package X;

import android.content.Intent;
import android.os.Bundle;
import androidx.activity.ComponentActivity;
import androidx.activity.result.ActivityResult;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.NoSuchElementException;

/* renamed from: X.27B, reason: invalid class name */
/* loaded from: classes.dex */
public final class C27B {
    public final Bundle A00;
    public final List<String> A01;
    public final Map A02;
    public final Map<String, Integer> A03;
    public final Map<String, Object> A04;
    public final Map<Integer, String> A05;
    public final transient Map<String, C27E<?>> A06;
    public final /* synthetic */ ComponentActivity A07;

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public C27B(ComponentActivity componentActivity) {
        this();
        this.A07 = componentActivity;
    }

    /* JADX WARN: Incorrect types in method signature: <I:Ljava/lang/Object;O:Ljava/lang/Object;>(Ljava/lang/String;LX/0uO<TI;TO;>;LX/27H<TO;>;)LX/27C<TI;>; */
    /* JADX WARN: Multi-variable type inference failed */
    public final C27C A00(C27H c27h, AbstractC19150uO abstractC19150uO, String str) {
        Map<String, Integer> map = this.A03;
        if (map.get(str) == null) {
            C16310oR c16310oR = new C16310oR(0);
            Iterator it = new C12100fy(new C0X6(c16310oR, new C2DE(c16310oR, 7))).iterator();
            while (it.hasNext()) {
                Number number = (Number) it.next();
                int iIntValue = number.intValue();
                Map<Integer, String> map2 = this.A05;
                if (!map2.containsKey(Integer.valueOf(iIntValue))) {
                    Integer numValueOf = Integer.valueOf(number.intValue());
                    map2.put(numValueOf, str);
                    map.put(str, numValueOf);
                }
            }
            throw new NoSuchElementException("Sequence contains no element matching the predicate.");
        }
        this.A06.put(str, new C27E<>(c27h, abstractC19150uO));
        Map<String, Object> map3 = this.A04;
        if (map3.containsKey(str)) {
            Object obj = map3.get(str);
            map3.remove(str);
            c27h.ADA(obj);
        }
        Bundle bundle = this.A00;
        ActivityResult activityResult = (ActivityResult) C1SF.A00(bundle, ActivityResult.class, str);
        if (activityResult != null) {
            bundle.remove(str);
            c27h.ADA(abstractC19150uO.A00(activityResult.A01, activityResult.A00));
        }
        return new C27C(this, abstractC19150uO, str);
    }

    public final boolean A01(Intent intent, int i, int i2) {
        String str = (String) AnonymousClass001.A0c(this.A05, i);
        if (str == null) {
            return false;
        }
        C27E<?> c27e = this.A06.get(str);
        if (c27e != null) {
            C27H<?> c27h = c27e.A00;
            List<String> list = this.A01;
            if (list.contains(str)) {
                c27h.ADA(c27e.A01.A00(intent, i2));
                list.remove(str);
                return true;
            }
        }
        this.A04.remove(str);
        this.A00.putParcelable(str, new ActivityResult(intent, i2));
        return true;
    }

    public C27B() {
        this.A05 = new LinkedHashMap();
        this.A03 = new LinkedHashMap();
        this.A02 = new LinkedHashMap();
        this.A01 = new ArrayList();
        this.A06 = new LinkedHashMap();
        this.A04 = new LinkedHashMap();
        this.A00 = new Bundle();
    }
}
