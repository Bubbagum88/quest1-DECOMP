package com.oculus.modules.codegen;

import com.oculus.panellib.modules.RCTResolveCaller;
import org.json.JSONArray;

/* compiled from: ResolverFactory.java */
/* loaded from: classes.dex */
class VoidResolverImpl extends BaseResolverImpl<Void> {
    public VoidResolverImpl(RCTResolveCaller rCTResolveCaller, int i, int i2) {
        super(rCTResolveCaller, i, i2);
    }

    @Override // com.oculus.modules.codegen.Resolver
    public void resolve(Void r3) {
        this.mCaller.invokeJSON(this.mResolveID, new JSONArray());
    }
}
