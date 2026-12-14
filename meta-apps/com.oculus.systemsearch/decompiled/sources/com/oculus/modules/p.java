package com.oculus.modules;

import android.util.Log;
import org.json.JSONObject;

/* loaded from: classes.dex */
final class p implements com.google.a.c.a.h {
    final /* synthetic */ com.oculus.modules.codegen.h a;
    final /* synthetic */ LibraryModuleImpl b;

    p(LibraryModuleImpl libraryModuleImpl, com.oculus.modules.codegen.h hVar) {
        this.b = libraryModuleImpl;
        this.a = hVar;
    }

    @Override // com.google.a.c.a.h
    public final void onFailure(Throwable th) {
        String str;
        str = LibraryModuleImpl.TAG;
        Log.e(str, "Exception while fetching permission info", th);
        this.a.a(th);
    }

    @Override // com.google.a.c.a.h
    public final /* synthetic */ void onSuccess(Object obj) {
        JSONObject jSONObject = (JSONObject) obj;
        if (jSONObject == null) {
            this.a.a((Throwable) new Exception("Received null permission response"));
        } else {
            this.a.a(jSONObject);
        }
    }
}
