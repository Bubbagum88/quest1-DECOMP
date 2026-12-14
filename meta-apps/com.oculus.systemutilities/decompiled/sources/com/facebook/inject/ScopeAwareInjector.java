package com.facebook.inject;

import android.content.Context;

/* loaded from: classes.dex */
public interface ScopeAwareInjector extends BasicScopeAwareInjector, InjectorLike {
    Context getInjectorContext();
}
