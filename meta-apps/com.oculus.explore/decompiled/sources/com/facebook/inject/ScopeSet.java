package com.facebook.inject;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ScopeSet {
    private static final ThreadLocal<ScopeSet> sScopeSetThreadLocal = new ThreadLocal<ScopeSet>() { // from class: com.facebook.inject.ScopeSet.1
        @Override // java.lang.ThreadLocal
        protected final /* bridge */ /* synthetic */ ScopeSet initialValue() {
            return new ScopeSet();
        }
    };
    byte mScopes = 0;

    ScopeSet() {
    }

    public static ScopeSet get() {
        return sScopeSetThreadLocal.get();
    }
}
