package com.facebook.react.modules.clipboard;

import X.AbstractC05910Op;
import X.AbstractC16150o7;
import X.AnonymousClass001;
import X.C12060fs;
import X.C1Ey;
import android.content.ClipData;
import android.content.ClipboardManager;
import com.facebook.react.bridge.Promise;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "Clipboard")
/* loaded from: classes.dex */
public final class ClipboardModule extends C1Ey {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ClipboardModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
    }

    @Override // X.C1Ey
    public final void getString(Promise promise) {
        C12060fs.A0P(promise, 0);
        try {
            Object objA0Z = AnonymousClass001.A0Z(AbstractC16150o7.A01(this), "clipboard");
            C12060fs.A0Y(objA0Z, "null cannot be cast to non-null type android.content.ClipboardManager");
            ClipData primaryClip = ((ClipboardManager) objA0Z).getPrimaryClip();
            promise.resolve((primaryClip == null || primaryClip.getItemCount() < 1) ? "" : String.valueOf(primaryClip.getItemAt(0).getText()));
        } catch (Exception e) {
            promise.reject(e);
        }
    }

    @Override // X.C1Ey
    public final void setString(String str) {
        ClipData clipDataNewPlainText = ClipData.newPlainText(null, str);
        C12060fs.A0L(clipDataNewPlainText);
        Object objA0Z = AnonymousClass001.A0Z(AbstractC16150o7.A01(this), "clipboard");
        C12060fs.A0Y(objA0Z, "null cannot be cast to non-null type android.content.ClipboardManager");
        ((ClipboardManager) objA0Z).setPrimaryClip(clipDataNewPlainText);
    }
}
