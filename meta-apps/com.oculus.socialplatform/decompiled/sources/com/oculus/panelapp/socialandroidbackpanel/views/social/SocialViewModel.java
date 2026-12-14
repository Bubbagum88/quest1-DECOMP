package com.oculus.panelapp.socialandroidbackpanel.views.social;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import java.util.Iterator;
import java.util.Map;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class SocialViewModel extends C3xn {
    public final Map<String, AsyncQueryHandle> mQueryHandleMap = AnonymousClass001.A0p();

    public void clearHandle(String str) {
        this.mQueryHandleMap.remove(str);
    }

    public void destroy() {
        Iterator A0u = C1Gd.A0u(this.mQueryHandleMap);
        while (A0u.hasNext()) {
            AsyncQueryHandle asyncQueryHandle = this.mQueryHandleMap.get(A0u.next());
            if (asyncQueryHandle != null) {
                asyncQueryHandle.destroy();
            }
        }
        this.mQueryHandleMap.clear();
    }

    public boolean doesHandleExist(String str) {
        return this.mQueryHandleMap.containsKey(str);
    }

    public void registerQueryHandle(String str, Function<String, AsyncQueryHandle> function, boolean z) {
        if (z && this.mQueryHandleMap.containsKey(str)) {
            return;
        }
        AsyncQueryHandle asyncQueryHandle = this.mQueryHandleMap.get(str);
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
        }
        this.mQueryHandleMap.put(str, function.apply(str));
    }

    public void registerQueryHandle(String str, Function<String, AsyncQueryHandle> function) {
        registerQueryHandle(str, function, false);
    }
}
