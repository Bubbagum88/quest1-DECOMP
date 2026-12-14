package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.Configuration;
import com.facebook.secure.providerinit.DeferredInitContentProvider;

/* renamed from: X.59C, reason: invalid class name */
/* loaded from: classes3.dex */
public abstract class C59C {
    public final DeferredInitContentProvider A00;

    public void A04() {
        this.A00.originalOnLowMemory();
    }

    public void A05(int i) {
        this.A00.originalOnTrimMemory(i);
    }

    public void A06(Configuration configuration) {
        this.A00.originalOnConfigurationChanged(configuration);
    }

    @SuppressLint({"Return Not Nullable"})
    public final Context getContext() {
        return this.A00.getContext();
    }

    public C59C(DeferredInitContentProvider deferredInitContentProvider) {
        this.A00 = deferredInitContentProvider;
    }
}
