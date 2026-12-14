package com.oculus.library.utils.app;

import com.oculus.library.model.App;
import java.util.Set;

/* loaded from: classes3.dex */
public class ContentValueUnpack {
    public final App app;
    public final Set<String> missingColumns;

    public ContentValueUnpack(App app, Set<String> set) {
        this.app = app;
        this.missingColumns = set;
    }
}
