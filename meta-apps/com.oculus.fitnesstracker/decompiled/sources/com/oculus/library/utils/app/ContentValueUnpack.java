package com.oculus.library.utils.app;

import com.oculus.library.model.App;
import java.util.Set;

/* loaded from: classes2.dex */
public class ContentValueUnpack {
    public final App app;
    public final Set missingColumns;

    public ContentValueUnpack(App app, Set set) {
        this.app = app;
        this.missingColumns = set;
    }
}
