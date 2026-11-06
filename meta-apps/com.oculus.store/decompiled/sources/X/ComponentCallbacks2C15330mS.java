package X;

import android.content.ComponentCallbacks2;
import android.content.Context;
import android.content.res.Configuration;
import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.0mS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ComponentCallbacks2C15330mS implements ComponentCallbacks2 {
    public final CopyOnWriteArrayList<InterfaceC15340mT> A00 = new CopyOnWriteArrayList<>();

    public ComponentCallbacks2C15330mS(Context context) {
        context.getApplicationContext().registerComponentCallbacks(this);
    }

    @Override // android.content.ComponentCallbacks
    public final void onConfigurationChanged(Configuration configuration) {
    }

    @Override // android.content.ComponentCallbacks
    public final void onLowMemory() {
    }

    @Override // android.content.ComponentCallbacks2
    public final void onTrimMemory(int i) {
        Iterator<InterfaceC15340mT> it = this.A00.iterator();
        C12060fs.A0L(it);
        while (it.hasNext()) {
            it.next().AAh(i);
        }
    }
}
