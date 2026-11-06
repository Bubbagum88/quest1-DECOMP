package X;

import android.webkit.WebView;
import org.chromium.support_lib_boundary.StaticsBoundaryInterface;
import org.chromium.support_lib_boundary.WebViewProviderBoundaryInterface;
import org.chromium.support_lib_boundary.WebkitToCompatConverterBoundaryInterface;

/* renamed from: X.0yr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C21330yr implements InterfaceC21360yw {
    public static final String[] A00 = new String[0];

    @Override // X.InterfaceC21360yw
    public final WebViewProviderBoundaryInterface A3b(WebView webView) {
        throw AnonymousClass000.A0q("This should never happen, if this method was called it means we're trying to reach into WebView APK code on an incompatible device. This most likely means the current method is being called too early, or is being called on start-up rather than lazily");
    }

    @Override // X.InterfaceC21360yw
    public final StaticsBoundaryInterface A9v() {
        throw AnonymousClass000.A0q("This should never happen, if this method was called it means we're trying to reach into WebView APK code on an incompatible device. This most likely means the current method is being called too early, or is being called on start-up rather than lazily");
    }

    @Override // X.InterfaceC21360yw
    public final String[] AAX() {
        return A00;
    }

    @Override // X.InterfaceC21360yw
    public final WebkitToCompatConverterBoundaryInterface AAY() {
        throw AnonymousClass000.A0q("This should never happen, if this method was called it means we're trying to reach into WebView APK code on an incompatible device. This most likely means the current method is being called too early, or is being called on start-up rather than lazily");
    }
}
