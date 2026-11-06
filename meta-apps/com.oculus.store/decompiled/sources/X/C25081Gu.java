package X;

import android.content.Context;
import com.facebook.react.bridge.Arguments;
import com.facebook.react.bridge.JavaScriptModule;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.runtime.ReactHostImpl;
import com.facebook.react.runtime.ReactInstance;
import java.lang.reflect.InvocationHandler;
import java.lang.reflect.Method;
import java.lang.reflect.Proxy;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.1Gu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C25081Gu extends AbstractC05910Op implements C1Gw {
    public final ReactHostImpl A00;
    public final AtomicReference<String> A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C25081Gu(Context context, ReactHostImpl reactHostImpl) {
        super(context.getApplicationContext());
        C12060fs.A0P(context, 0);
        this.A00 = reactHostImpl;
        this.A01 = new AtomicReference<>();
        C1G2.A01();
    }

    @Override // X.C1H7
    public final <T extends JavaScriptModule> T A01(final Class<T> cls) throws IllegalArgumentException {
        C12060fs.A0P(cls, 0);
        final ReactHostImpl reactHostImpl = this.A00;
        Object objNewProxyInstance = Proxy.newProxyInstance(cls.getClassLoader(), new Class[]{cls}, new InvocationHandler(reactHostImpl, cls) { // from class: X.1Gv
            public final ReactHostImpl A00;
            public final Class<? extends JavaScriptModule> A01;

            {
                C12060fs.A0P(reactHostImpl, 0);
                this.A00 = reactHostImpl;
                this.A01 = cls;
            }

            @Override // java.lang.reflect.InvocationHandler
            public final Object invoke(Object obj, Method method, Object[] objArr) {
                C12060fs.A0P(method, 1);
                WritableNativeArray writableNativeArrayFromJavaArgs = objArr != null ? Arguments.fromJavaArgs(objArr) : null;
                ReactHostImpl reactHostImpl2 = this.A00;
                String simpleName = this.A01.getSimpleName();
                int iA02 = AbstractC11310eY.A02(simpleName, '$', simpleName.length() - 1);
                if (iA02 != -1) {
                    simpleName = simpleName.substring(iA02 + 1);
                }
                String name = method.getName();
                C12060fs.A0L(name);
                reactHostImpl2.callFunctionOnModule$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_runtime_coreAndroid(simpleName, name, writableNativeArrayFromJavaArgs);
                return null;
            }
        });
        C12060fs.A0Y(objNewProxyInstance, "null cannot be cast to non-null type com.facebook.react.bridge.JavaScriptModule");
        T t = (T) objNewProxyInstance;
        if (t == null) {
            return null;
        }
        return t;
    }

    @Override // X.C1H7
    public final <T extends NativeModule> T A02(Class<T> cls) {
        ReactModule reactModule;
        C12060fs.A0P(cls, 0);
        ReactInstance reactInstance = this.A00.reactInstance;
        if (reactInstance == null || (reactModule = (ReactModule) cls.getAnnotation(ReactModule.class)) == null) {
            return null;
        }
        return (T) reactInstance.getNativeModule(reactModule.name());
    }

    @Override // X.C1H7
    public final void A0G(String str, Object obj) {
        C12060fs.A0P(str, 0);
        this.A00.callFunctionOnModule$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_runtime_coreAndroid("RCTDeviceEventEmitter", "emit", Arguments.fromJavaArgs(new Object[]{str, obj}));
    }

    @Override // X.C1H7
    public final boolean A0H() {
        return this.A00.reactInstance != null;
    }

    @Override // X.C1H7
    public final boolean A0I() {
        return this.A00.reactInstance != null;
    }

    @Override // X.C1H7
    public final boolean A0J() {
        return true;
    }
}
