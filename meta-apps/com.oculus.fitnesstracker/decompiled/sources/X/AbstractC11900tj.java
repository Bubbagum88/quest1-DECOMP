package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.bridge.WritableArray;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0tj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11900tj extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract WritableArray getPrefetchedQueries();

    public AbstractC11900tj(C0QP c0qp) {
        super(c0qp);
    }
}
