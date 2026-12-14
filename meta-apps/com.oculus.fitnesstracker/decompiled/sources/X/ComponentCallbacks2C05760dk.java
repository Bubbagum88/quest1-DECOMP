package X;

import android.content.ComponentCallbacks2;
import android.content.Context;
import android.content.res.Configuration;
import java.util.Collections;
import java.util.LinkedHashSet;
import java.util.Set;

/* renamed from: X.0dk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ComponentCallbacks2C05760dk implements ComponentCallbacks2 {
    public final Set A00 = Collections.synchronizedSet(new LinkedHashSet());

    @Override // android.content.ComponentCallbacks
    public final void onConfigurationChanged(Configuration configuration) {
    }

    @Override // android.content.ComponentCallbacks
    public final void onLowMemory() {
    }

    @Override // android.content.ComponentCallbacks2
    public final void onTrimMemory(int i) {
        Set set = this.A00;
        InterfaceC06570fe[] interfaceC06570feArr = (InterfaceC06570fe[]) set.toArray(new InterfaceC06570fe[set.size()]);
        for (InterfaceC06570fe interfaceC06570fe : interfaceC06570feArr) {
            interfaceC06570fe.handleMemoryPressure(i);
        }
    }

    public ComponentCallbacks2C05760dk(Context context) {
        context.getApplicationContext().registerComponentCallbacks(this);
    }
}
