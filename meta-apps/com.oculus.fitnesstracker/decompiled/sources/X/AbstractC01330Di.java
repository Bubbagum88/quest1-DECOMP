package X;

import android.app.Activity;
import com.facebook.react.bridge.Arguments;
import com.facebook.react.bridge.BaseJavaModule;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.redex.IDxFunctionShape6S0000000;
import java.util.List;
import java.util.stream.Collectors;
import java.util.stream.Stream;

/* renamed from: X.0Di, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01330Di extends BaseJavaModule {
    public final C0QP mReactApplicationContext;

    public static C0QP A06(AbstractC01330Di abstractC01330Di) {
        C0QP c0qp = abstractC01330Di.mReactApplicationContext;
        C01860Id.A03(c0qp, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        return c0qp;
    }

    public static Object A07(Stream stream, int i) {
        return stream.map(new IDxFunctionShape6S0000000(i)).collect(Collectors.toList());
    }

    public static void A08(Promise promise, Stream stream, int i) {
        promise.resolve(Arguments.makeNativeArray((List) stream.map(new IDxFunctionShape6S0000000(i)).collect(Collectors.toList())));
    }

    public final Activity getCurrentActivity() {
        return A01();
    }

    public final C0QP getReactApplicationContextIfActiveOrWarn() {
        if (A0C()) {
            return this.mReactApplicationContext;
        }
        ReactSoftExceptionLogger.logSoftException("ReactContextBaseJavaModule", AnonymousClass001.A0I(AnonymousClass000.A0P(getName(), AnonymousClass000.A0g("Catalyst Instance has already disappeared: requested by "))));
        return null;
    }

    public AbstractC01330Di(C0QP c0qp) {
        this.mReactApplicationContext = c0qp;
    }

    public final C0QP getReactApplicationContext() {
        return A06(this);
    }
}
