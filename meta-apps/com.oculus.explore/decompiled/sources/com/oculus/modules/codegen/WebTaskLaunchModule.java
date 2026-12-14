package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public abstract class WebTaskLaunchModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "WebTaskLaunchModule";

    protected abstract void broadcastWebTaskLaunchImpl(String str);

    protected final String marshallJSConstants() {
        return null;
    }

    public void shutdownModule() {
    }

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("broadcastWebTaskLaunch", "s"));
        return arrayList;
    }

    protected final void broadcastWebTaskLaunch(String str) {
        broadcastWebTaskLaunchImpl(str);
    }
}
