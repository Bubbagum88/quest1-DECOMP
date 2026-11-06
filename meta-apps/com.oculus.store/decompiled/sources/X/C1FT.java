package X;

import com.facebook.react.uimanager.ViewManager;
import com.facebook.react.util.RCTLog;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.1FT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1FT {
    public Map<String, ? extends ViewManager<?, ?>> A00;
    public final C25081Gu A01;
    public final List<C1FS> A02;
    public final Map<String, ViewManager<?, ?>> A03 = new HashMap();

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<+LX/1FS;>;LX/1Gu;)V */
    public C1FT(C25081Gu c25081Gu, List list) {
        this.A02 = list;
        this.A01 = c25081Gu;
    }

    public final ViewManager<?, ?> A00(String str) {
        ViewManager viewManagerA3Z;
        synchronized (this) {
            Map<String, ViewManager<?, ?>> map = this.A03;
            if (map.containsKey(str)) {
                ViewManager<?, ?> viewManager = map.get(str);
                if (viewManager != null) {
                    return viewManager;
                }
            } else {
                for (C1FS c1fs : this.A02) {
                    if ((c1fs instanceof C1FU) && (viewManagerA3Z = ((C1FU) c1fs).A3Z(this.A01, str)) != null) {
                        map.put(str, viewManagerA3Z);
                        return viewManagerA3Z;
                    }
                }
            }
            return A02().get(str);
        }
    }

    public final synchronized Collection<String> A01() {
        HashSet hashSet;
        hashSet = new HashSet();
        for (C1FS c1fs : this.A02) {
            if (c1fs instanceof C1FU) {
                C25081Gu c25081Gu = this.A01;
                Set setAAV = ((C1FU) c1fs).AAV();
                if (setAAV == null) {
                    String strA0O = AbstractC10410d4.A0O("The ReactPackage called: `", c1fs.getClass().getSimpleName(), "` is returning null for getViewManagerNames(). This is violating the signature of the method. That method should be updated to return an empty collection.");
                    if (c25081Gu.A0H() && strA0O != null) {
                        ((RCTLog) c25081Gu.A01(RCTLog.class)).logIfNoNativeHook("warn", strA0O);
                    }
                    AbstractC25841Lg.A06("ReactNative", strA0O);
                } else {
                    hashSet.addAll(setAAV);
                }
            }
        }
        return hashSet;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final synchronized Map<String, ViewManager<?, ?>> A02() {
        Map map;
        Map map2 = this.A00;
        map = map2;
        if (map2 == null) {
            HashMap map3 = new HashMap();
            for (C1FS c1fs : this.A02) {
                if (!(c1fs instanceof C1FU)) {
                    for (ViewManager viewManager : c1fs.A3a(this.A01)) {
                        map3.put(viewManager.getName(), viewManager);
                    }
                }
            }
            this.A00 = map3;
            map = map3;
        }
        return map;
    }
}
