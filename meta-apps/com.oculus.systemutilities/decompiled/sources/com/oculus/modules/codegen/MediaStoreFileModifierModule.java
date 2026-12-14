package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public abstract class MediaStoreFileModifierModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "MediaStoreFileModifierModule";

    protected abstract void deleteFileImpl(String str, Resolver<Boolean> resolver);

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
        arrayList.add(new Pair("deleteFile", "+sii"));
        return arrayList;
    }

    protected final void deleteFile(String str, int i, int i2) {
        deleteFileImpl(str, ResolverFactory.createBasicResolver(this, i, i2));
    }
}
