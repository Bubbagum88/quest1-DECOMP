package com.facebook.react.views.image;

import X.AbstractC11020ri;
import X.AnonymousClass000;
import X.AnonymousClass008;
import X.AnonymousClass009;
import X.C000200j;
import X.C000300k;
import X.C00A;
import X.C00U;
import X.C08220k6;
import X.C0C2;
import X.C0OD;
import X.C0QY;
import X.C11050rm;
import X.C11060rn;
import android.graphics.PorterDuff;
import android.graphics.Shader;
import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.SimpleViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.uimanager.annotations.ReactPropGroup;
import java.util.HashMap;
import java.util.Map;

@ReactModule(name = "RCTImageView")
/* loaded from: classes.dex */
public class ReactImageManager extends SimpleViewManager {
    public AbstractC11020ri A00;
    public C00A A01;
    public final Object A02;
    public final C00U A03;

    public ReactImageManager(AbstractC11020ri abstractC11020ri, C00U c00u) {
        this(abstractC11020ri, (C00A) null, c00u);
    }

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "RCTImageView";
    }

    private final AbstractC11020ri A00() {
        AbstractC11020ri abstractC11020ri = this.A00;
        if (abstractC11020ri != null) {
            return abstractC11020ri;
        }
        C11060rn A00 = C11050rm.A00();
        this.A00 = A00;
        return A00;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.facebook.react.uimanager.ViewManager
    /* renamed from: A01, reason: merged with bridge method [inline-methods] */
    public final C000300k createViewInstance(C0OD c0od) {
        return new C000300k(c0od, A00(), this.A02);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void onAfterUpdateTransaction(View view) {
        C000300k c000300k = (C000300k) view;
        super.onAfterUpdateTransaction(c000300k);
        c000300k.A08();
    }

    @ReactProp(customType = "Color", name = "borderColor")
    public void setBorderColor(C000300k c000300k, Integer num) {
        c000300k.setBorderColor(num == null ? 0 : num.intValue());
    }

    @ReactProp(customType = "Color", name = "overlayColor")
    public void setOverlayColor(C000300k c000300k, Integer num) {
        c000300k.setOverlayColor(num == null ? 0 : num.intValue());
    }

    @ReactProp(name = "resizeMethod")
    public void setResizeMethod(C000300k c000300k, String str) {
        AnonymousClass009 anonymousClass009;
        if (str == null || "auto".equals(str)) {
            anonymousClass009 = AnonymousClass009.AUTO;
        } else if ("resize".equals(str)) {
            anonymousClass009 = AnonymousClass009.RESIZE;
        } else {
            if (!"scale".equals(str)) {
                throw new C0QY(C000200j.A0H("Invalid resize method: '", str, "'"));
            }
            anonymousClass009 = AnonymousClass009.SCALE;
        }
        c000300k.setResizeMethod(anonymousClass009);
    }

    @ReactProp(customType = "Color", name = "tintColor")
    public void setTintColor(C000300k c000300k, Integer num) {
        if (num == null) {
            c000300k.clearColorFilter();
        } else {
            c000300k.setColorFilter(num.intValue(), PorterDuff.Mode.SRC_IN);
        }
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map getExportedCustomDirectEventTypeConstants() {
        Map exportedCustomDirectEventTypeConstants = super.getExportedCustomDirectEventTypeConstants();
        if (exportedCustomDirectEventTypeConstants == null) {
            exportedCustomDirectEventTypeConstants = AnonymousClass000.A0j();
        }
        HashMap A0l = AnonymousClass000.A0l("registrationName", "onLoadStart");
        HashMap A0l2 = AnonymousClass000.A0l("registrationName", "onProgress");
        HashMap A0l3 = AnonymousClass000.A0l("registrationName", "onLoad");
        HashMap A0l4 = AnonymousClass000.A0l("registrationName", "onError");
        HashMap A0l5 = AnonymousClass000.A0l("registrationName", "onLoadEnd");
        HashMap A0l6 = AnonymousClass000.A0l("topLoadStart", A0l);
        A0l6.put("topProgress", A0l2);
        A0l6.put("topLoad", A0l3);
        A0l6.put("topError", A0l4);
        A0l6.put("topLoadEnd", A0l5);
        exportedCustomDirectEventTypeConstants.putAll(A0l6);
        return exportedCustomDirectEventTypeConstants;
    }

    @ReactPropGroup(defaultFloat = Float.NaN, names = {"borderRadius", "borderTopLeftRadius", "borderTopRightRadius", "borderBottomRightRadius", "borderBottomLeftRadius"})
    public void setBorderRadius(C000300k c000300k, int i, float f) {
        if (!C08220k6.A00(f)) {
            f = C0C2.A01(f);
        }
        if (i == 0) {
            c000300k.setBorderRadius(f);
        } else {
            c000300k.A09(f, i - 1);
        }
    }

    @ReactProp(name = "resizeMode")
    public void setResizeMode(C000300k c000300k, String str) {
        Shader.TileMode tileMode;
        c000300k.setScaleType(AnonymousClass008.A01(str));
        if (!"contain".equals(str) && !"cover".equals(str) && !"stretch".equals(str) && !"center".equals(str)) {
            if ("repeat".equals(str)) {
                tileMode = Shader.TileMode.REPEAT;
                c000300k.setTileMode(tileMode);
            } else if (str != null) {
                throw new C0QY(C000200j.A0H("Invalid resize mode: '", str, "'"));
            }
        }
        tileMode = Shader.TileMode.CLAMP;
        c000300k.setTileMode(tileMode);
    }

    @ReactProp(name = "accessible")
    public void setAccessible(C000300k c000300k, boolean z) {
        c000300k.setFocusable(z);
    }

    @ReactProp(name = "blurRadius")
    public void setBlurRadius(C000300k c000300k, float f) {
        c000300k.setBlurRadius(f);
    }

    @ReactProp(name = "borderWidth")
    public void setBorderWidth(C000300k c000300k, float f) {
        c000300k.setBorderWidth(f);
    }

    @ReactProp(name = "defaultSrc")
    public void setDefaultSource(C000300k c000300k, String str) {
        c000300k.setDefaultSource(str);
    }

    @ReactProp(name = "fadeDuration")
    public void setFadeDuration(C000300k c000300k, int i) {
        c000300k.setFadeDuration(i);
    }

    @ReactProp(name = "headers")
    public void setHeaders(C000300k c000300k, ReadableMap readableMap) {
        c000300k.setHeaders(readableMap);
    }

    @ReactProp(name = "internal_analyticTag")
    public void setInternal_AnalyticsTag(C000300k c000300k, String str) {
    }

    @ReactProp(name = "shouldNotifyLoadEvents")
    public void setLoadHandlersRegistered(C000300k c000300k, boolean z) {
        c000300k.setShouldNotifyLoadEvents(z);
    }

    @ReactProp(name = "loadingIndicatorSrc")
    public void setLoadingIndicatorSource(C000300k c000300k, String str) {
        c000300k.setLoadingIndicatorSource(str);
    }

    @ReactProp(name = "progressiveRenderingEnabled")
    public void setProgressiveRenderingEnabled(C000300k c000300k, boolean z) {
        c000300k.setProgressiveRenderingEnabled(z);
    }

    @ReactProp(name = "src")
    public void setSource(C000300k c000300k, ReadableArray readableArray) {
        c000300k.setSource(readableArray);
    }

    public ReactImageManager(AbstractC11020ri abstractC11020ri, C00A c00a, C00U c00u) {
        this.A00 = abstractC11020ri;
        this.A01 = c00a;
        this.A03 = c00u;
        this.A02 = null;
    }

    @Deprecated
    public ReactImageManager(AbstractC11020ri abstractC11020ri, Object obj) {
        this(abstractC11020ri, (C00A) null, obj);
    }

    @Deprecated
    public ReactImageManager(AbstractC11020ri abstractC11020ri, C00A c00a, Object obj) {
        this.A00 = abstractC11020ri;
        this.A01 = c00a;
        this.A02 = obj;
        this.A03 = null;
    }

    public ReactImageManager() {
        this.A00 = null;
        this.A02 = null;
        this.A03 = null;
    }
}
