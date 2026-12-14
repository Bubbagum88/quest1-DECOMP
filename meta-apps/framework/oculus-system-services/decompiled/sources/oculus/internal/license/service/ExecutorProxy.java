package oculus.internal.license.service;

import java.lang.reflect.InvocationHandler;
import java.lang.reflect.Method;
import java.lang.reflect.Proxy;
import java.util.concurrent.Callable;
import java.util.concurrent.ExecutorService;

/* loaded from: classes.dex */
public class ExecutorProxy implements InvocationHandler {
    private final ExecutorService mExecutor;
    private ILicenseManagerService mTarget;

    public static Object getProxyInstance(ExecutorService executorService, ILicenseManagerService iLicenseManagerService) {
        return Proxy.newProxyInstance(iLicenseManagerService.getClass().getClassLoader(), new Class[]{ILicenseManagerService.class}, new ExecutorProxy(executorService, iLicenseManagerService));
    }

    private ExecutorProxy(ExecutorService executorService, ILicenseManagerService iLicenseManagerService) {
        this.mExecutor = executorService;
        this.mTarget = iLicenseManagerService;
    }

    @Override // java.lang.reflect.InvocationHandler
    public Object invoke(Object obj, final Method method, final Object[] objArr) throws Throwable {
        return this.mExecutor.submit(new Callable() { // from class: oculus.internal.license.service.-$$Lambda$ExecutorProxy$dNb_KQH1k1yN7lGRQYELaW_E6Mw
            @Override // java.util.concurrent.Callable
            public final Object call() {
                return ExecutorProxy.this.lambda$invoke$0$ExecutorProxy(method, objArr);
            }
        }).get();
    }

    public /* synthetic */ Object lambda$invoke$0$ExecutorProxy(Method method, Object[] objArr) throws Exception {
        return method.invoke(this.mTarget, objArr);
    }

    public void setTarget(ILicenseManagerService iLicenseManagerService) {
        this.mTarget = iLicenseManagerService;
    }
}
