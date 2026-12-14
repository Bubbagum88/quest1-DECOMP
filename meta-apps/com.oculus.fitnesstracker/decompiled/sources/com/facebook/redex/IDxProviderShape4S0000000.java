package com.facebook.redex;

import X.C0DU;
import com.facebook.catalyst.views.art.ARTRenderableViewManager;
import com.facebook.react.panelapp.NativeOCButtonManager;
import com.facebook.react.panelapp.circularprogressbar.CircularProgressBarViewManager;
import com.facebook.react.panelapp.ocimmersivemediaplayer.OCImmersiveMediaPlayerViewManager;
import com.facebook.react.panelapp.video.ReactVideoPlayerViewManager;
import com.facebook.react.views.image.ReactImageManager;
import com.facebook.react.views.progressbar.ReactProgressBarViewManager;
import com.facebook.react.views.scroll.ReactHorizontalScrollContainerViewManager;
import com.facebook.react.views.switchview.ReactSwitchManager;
import com.facebook.react.views.text.ReactRawTextManager;
import com.facebook.react.views.text.ReactVirtualTextViewManager;
import com.facebook.react.views.text.frescosupport.FrescoBasedReactTextInlineImageViewManager;
import com.facebook.react.views.unimplementedview.ReactUnimplementedViewManager;
import com.facebook.react.views.view.ReactViewManager;
import javax.inject.Provider;

/* loaded from: classes.dex */
public class IDxProviderShape4S0000000 implements Provider {
    public final int A00;

    public static final Object A00() {
        return ARTRenderableViewManager.A00();
    }

    public IDxProviderShape4S0000000(int i) {
        this.A00 = i;
    }

    @Override // javax.inject.Provider
    public final Object get() {
        switch (this.A00) {
            case 0:
                return new ReactUnimplementedViewManager();
            case 1:
                return C0DU.A00();
            case 2:
                return new CircularProgressBarViewManager();
            case 3:
                return new NativeOCButtonManager();
            case 4:
                return new OCImmersiveMediaPlayerViewManager();
            case 5:
                return new ReactVideoPlayerViewManager();
            case 6:
                return C0DU.A01();
            case 7:
                return C0DU.A02();
            case 8:
                return C0DU.A03();
            case 9:
                return new ReactHorizontalScrollContainerViewManager();
            case 10:
                return new ReactImageManager();
            case 11:
                return new ReactProgressBarViewManager();
            case 12:
                return new ReactRawTextManager();
            case 13:
                return A00();
            case 14:
                return new FrescoBasedReactTextInlineImageViewManager();
            case 15:
                return new ReactViewManager();
            case 16:
                return new ReactVirtualTextViewManager();
            case 17:
                return new ReactSwitchManager();
            default:
                return null;
        }
    }
}
