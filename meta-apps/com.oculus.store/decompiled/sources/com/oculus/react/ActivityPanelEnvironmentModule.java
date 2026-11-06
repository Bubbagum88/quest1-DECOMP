package com.oculus.react;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC16150o7;
import X.AbstractC18540tI;
import X.C12060fs;
import android.app.Activity;
import android.content.Intent;
import android.os.Bundle;
import android.util.Log;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "PanelEnvironmentModule")
/* loaded from: classes.dex */
public final class ActivityPanelEnvironmentModule extends AbstractC18540tI {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ActivityPanelEnvironmentModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
    }

    @Override // X.AbstractC18540tI
    public final WritableMap getEnvironment() {
        Bundle extras;
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        AbstractC05910Op abstractC05910Op = this.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        Activity activityA00 = abstractC05910Op.A00();
        if (activityA00 != null) {
            writableNativeMap.putString("activity_class_name", activityA00.getClass().getSimpleName());
            Intent intent = activityA00.getIntent();
            if (intent != null && (extras = intent.getExtras()) != null) {
                for (String str : extras.keySet()) {
                    String string = extras.getString(str);
                    if (string != null) {
                        C12060fs.A0O(str);
                        writableNativeMap.putString(str, string);
                    } else {
                        Log.e(getName(), AbstractC10410d4.A0O("The value associated to the key '", str, "' is null or not a string"));
                    }
                }
            }
        }
        return writableNativeMap;
    }
}
