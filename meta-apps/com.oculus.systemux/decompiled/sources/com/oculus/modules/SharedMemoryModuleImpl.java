package com.oculus.modules;

import com.oculus.modules.codegen.Resolver;
import com.oculus.modules.codegen.SharedMemoryModule;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class SharedMemoryModuleImpl extends SharedMemoryModule {
    private static final String TAG = "SharedMemoryModuleImpl";
    private static int mHeight = 0;
    private static String mPath = "";
    private static int mWidth;

    @Override // com.oculus.modules.codegen.SharedMemoryModule
    public void shutdownModule() {
    }

    public static void setStaticFileInfo(String str, int i, int i2) {
        mPath = str;
        mWidth = i;
        mHeight = i2;
    }

    @Override // com.oculus.modules.codegen.SharedMemoryModule
    protected void getMostRecentFileInfoImpl(Resolver<SharedMemoryModule.FileInfo> resolver) {
        try {
            resolver.resolve(SharedMemoryModule.FileInfo.makeFromJSONObject(new JSONObject().put("path", mPath).put("width", mWidth).put("height", mHeight)));
        } catch (JSONException e) {
            resolver.reject(e);
        }
    }
}
