package com.oculus.common.follow.fetchers;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class SearchableLoader extends BaseLoader {
    public abstract void fetch(boolean z, String str);

    public abstract String getSearchString();
}
