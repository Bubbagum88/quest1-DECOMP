package X;

import android.content.ComponentCallbacks2;
import android.content.res.Configuration;
import com.facebook.react.uimanager.ViewManager;
import java.io.IOException;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.concurrent.ExecutionException;
import org.json.JSONException;

/* renamed from: X.0mQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ComponentCallbacks2C15310mQ implements ComponentCallbacks2 {
    public final C1FT A00;
    public final Map<String, ViewManager<?, ?>> A01 = new LinkedHashMap();

    public ComponentCallbacks2C15310mQ(C1FT c1ft) {
        this.A00 = c1ft;
    }

    public final synchronized ViewManager<?, ?> A00(String str) {
        ViewManager<?, ?> viewManagerA00;
        String strA0G;
        Map<String, ViewManager<?, ?>> map = this.A01;
        viewManagerA00 = map.get(str);
        if (viewManagerA00 == null && (viewManagerA00 = map.get((strA0G = AbstractC10410d4.A0G("RCT", str)))) == null) {
            C1FT c1ft = this.A00;
            viewManagerA00 = c1ft.A00(str);
            if (viewManagerA00 != null) {
                map.put(str, viewManagerA00);
            } else {
                viewManagerA00 = c1ft.A00(strA0G);
                if (viewManagerA00 == null) {
                    HashSet hashSet = new HashSet();
                    hashSet.addAll(c1ft.A01());
                    hashSet.addAll(c1ft.A02().keySet());
                    StringBuilder sb = new StringBuilder("Can't find ViewManager '");
                    sb.append(str);
                    sb.append("' nor '");
                    sb.append(strA0G);
                    sb.append("' in ViewManagerRegistry, existing names are: ");
                    sb.append(hashSet);
                    throw new C25531Jt(sb.toString());
                }
                map.put(strA0G, viewManagerA00);
            }
        }
        return viewManagerA00;
    }

    @Override // android.content.ComponentCallbacks
    public final void onConfigurationChanged(Configuration configuration) {
    }

    @Override // android.content.ComponentCallbacks
    public final void onLowMemory() throws ExecutionException, JSONException, InterruptedException, NoSuchMethodException, IOException, NumberFormatException, SecurityException {
        onTrimMemory(40);
    }

    @Override // android.content.ComponentCallbacks2
    public final void onTrimMemory(int i) throws ExecutionException, JSONException, InterruptedException, NoSuchMethodException, IOException, NumberFormatException, SecurityException {
        ArrayList arrayList;
        synchronized (this) {
            arrayList = new ArrayList(this.A01.values());
        }
        C12780hR c12780hR = new C12780hR(arrayList, 8);
        if (AnonymousClass075.A01()) {
            c12780hR.ABD();
        } else {
            AnonymousClass075.A00(new RunnableC15320mR(c12780hR));
        }
    }
}
