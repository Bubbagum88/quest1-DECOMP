package X;

import android.webkit.WebView;
import java.lang.reflect.InvocationHandler;
import java.lang.reflect.InvocationTargetException;
import org.chromium.support_lib_boundary.StaticsBoundaryInterface;
import org.chromium.support_lib_boundary.WebViewProviderBoundaryInterface;
import org.chromium.support_lib_boundary.WebViewProviderFactoryBoundaryInterface;
import org.chromium.support_lib_boundary.WebkitToCompatConverterBoundaryInterface;

/* renamed from: X.0yq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC21320yq {
    public static final InterfaceC21360yw A00;

    static {
        InterfaceC21360yw c21330yr;
        try {
            final WebViewProviderFactoryBoundaryInterface webViewProviderFactoryBoundaryInterface = (WebViewProviderFactoryBoundaryInterface) C21340yu.A00(WebViewProviderFactoryBoundaryInterface.class, (InvocationHandler) AnonymousClass000.A0c(null, Class.forName("org.chromium.support_lib_glue.SupportLibReflectionUtil", false, WebView.getWebViewClassLoader()).getDeclaredMethod("createWebViewProviderFactory", new Class[0])));
            c21330yr = new InterfaceC21360yw(webViewProviderFactoryBoundaryInterface) { // from class: X.0yp
                public final WebViewProviderFactoryBoundaryInterface A00;

                {
                    this.A00 = webViewProviderFactoryBoundaryInterface;
                }

                @Override // X.InterfaceC21360yw
                public final WebViewProviderBoundaryInterface A3b(WebView webView) {
                    return (WebViewProviderBoundaryInterface) C21340yu.A00(WebViewProviderBoundaryInterface.class, this.A00.createWebView(webView));
                }

                @Override // X.InterfaceC21360yw
                public final StaticsBoundaryInterface A9v() {
                    return (StaticsBoundaryInterface) C21340yu.A00(StaticsBoundaryInterface.class, this.A00.getStatics());
                }

                @Override // X.InterfaceC21360yw
                public final String[] AAX() {
                    return this.A00.getSupportedFeatures();
                }

                @Override // X.InterfaceC21360yw
                public final WebkitToCompatConverterBoundaryInterface AAY() {
                    return (WebkitToCompatConverterBoundaryInterface) C21340yu.A00(WebkitToCompatConverterBoundaryInterface.class, this.A00.getWebkitToCompatConverter());
                }
            };
        } catch (ClassNotFoundException unused) {
            c21330yr = new C21330yr();
        } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            throw AnonymousClass000.A0f(e);
        }
        A00 = c21330yr;
    }
}
