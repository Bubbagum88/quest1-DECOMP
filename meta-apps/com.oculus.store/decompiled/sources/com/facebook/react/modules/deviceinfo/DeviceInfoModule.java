package com.facebook.react.modules.deviceinfo;

import X.AbstractC05910Op;
import X.AbstractC16150o7;
import X.AbstractC24531Cs;
import X.AbstractC24881Fm;
import X.AbstractC25071Gt;
import X.AbstractC427123c;
import X.AnonymousClass250;
import X.AnonymousClass255;
import X.C12060fs;
import X.C1FH;
import X.C22F;
import X.C22H;
import X.C23B;
import X.C23C;
import X.C424021r;
import X.C431324y;
import X.InterfaceC25191Hl;
import android.app.Activity;
import android.content.res.Configuration;
import android.content.res.Resources;
import android.graphics.Rect;
import android.util.DisplayMetrics;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "DeviceInfo")
/* loaded from: classes.dex */
public final class DeviceInfoModule extends AbstractC25071Gt implements InterfaceC25191Hl {
    public ReadableMap A00;
    public float A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DeviceInfoModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        this.A01 = abstractC05910Op.getResources().getConfiguration().fontScale;
        if (AbstractC24881Fm.A00 == null) {
            AbstractC24881Fm.A01(abstractC05910Op);
        }
        abstractC05910Op.A0C(this);
    }

    private final WritableNativeMap A00(DisplayMetrics displayMetrics) {
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        writableNativeMap.putInt("width", displayMetrics.widthPixels);
        writableNativeMap.putInt("height", displayMetrics.heightPixels);
        writableNativeMap.putDouble("scale", displayMetrics.density);
        writableNativeMap.putDouble("fontScale", this.A01);
        writableNativeMap.putDouble("densityDpi", displayMetrics.densityDpi);
        return writableNativeMap;
    }

    public static final WritableNativeMap A01(DeviceInfoModule deviceInfoModule) {
        int iHeight;
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        DisplayMetrics displayMetrics = new DisplayMetrics();
        AbstractC05910Op abstractC05910Op = ((AbstractC24531Cs) deviceInfoModule).A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        displayMetrics.setTo(abstractC05910Op.getResources().getDisplayMetrics());
        Activity activityA00 = abstractC05910Op.A00();
        if (activityA00 != null) {
            try {
                C22H c22h = C23B.A00;
                C424021r c424021r = C23C.A00().A3d(activityA00, ((C22F) C22H.A00.ABE(C22H.A01)).A00).A00;
                Rect rect = new Rect(c424021r.A01, c424021r.A03, c424021r.A02, c424021r.A00);
                if (AbstractC427123c.A00) {
                    displayMetrics.widthPixels = rect.width();
                    iHeight = rect.height();
                } else {
                    C431324y c431324yA00 = AnonymousClass250.A00(activityA00.getWindow().getDecorView());
                    if (c431324yA00 != null) {
                        AnonymousClass255 anonymousClass255A0O = c431324yA00.A00.A0O(647);
                        C12060fs.A0L(anonymousClass255A0O);
                        displayMetrics.widthPixels = rect.width() - (anonymousClass255A0O.A01 + anonymousClass255A0O.A02);
                        iHeight = rect.height() - (anonymousClass255A0O.A03 + anonymousClass255A0O.A00);
                    }
                }
                displayMetrics.heightPixels = iHeight;
            } catch (NoSuchMethodError e) {
                ReactSoftExceptionLogger.A00("DeviceInfo", new C1FH("WindowMetrics API is unavailable; falling back to resource display metrics.", e));
            }
        }
        writableNativeMap.putMap("windowPhysicalPixels", deviceInfoModule.A00(displayMetrics));
        writableNativeMap.putMap("screenPhysicalPixels", deviceInfoModule.A00(AbstractC24881Fm.A00()));
        return writableNativeMap;
    }

    public final void A0M() {
        AbstractC05910Op abstractC05910Op = super.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        if (!abstractC05910Op.A0H()) {
            ReactSoftExceptionLogger.A00("DeviceInfo", new C1FH("No active CatalystInstance, cannot emitUpdateDimensionsEvent"));
            return;
        }
        WritableNativeMap writableNativeMapA01 = A01(this);
        ReadableMap readableMap = this.A00;
        if (readableMap == null) {
            this.A00 = writableNativeMapA01.copy();
        } else {
            if (writableNativeMapA01.equals(readableMap)) {
                return;
            }
            this.A00 = writableNativeMapA01.copy();
            abstractC05910Op.A0G("didUpdateDimensions", writableNativeMapA01);
        }
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        AbstractC16150o7.A01(this).A0D(this);
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostDestroy() {
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostPause() {
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostResume() {
        Configuration configuration;
        AbstractC05910Op abstractC05910Op = super.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        Resources resources = abstractC05910Op.getResources();
        if (resources == null || (configuration = resources.getConfiguration()) == null) {
            return;
        }
        float f = configuration.fontScale;
        if (Float.valueOf(f).floatValue() != this.A01) {
            this.A01 = f;
            A0M();
        }
    }
}
