package com.facebook.stetho.inspector.runtime;

import android.content.Context;
import com.facebook.stetho.inspector.console.RuntimeReplFactory;

/* loaded from: classes.dex */
public class RhinoDetectingRuntimeReplFactory implements RuntimeReplFactory {
    public final Context mContext;

    public RhinoDetectingRuntimeReplFactory(Context context) {
        this.mContext = context;
    }
}
