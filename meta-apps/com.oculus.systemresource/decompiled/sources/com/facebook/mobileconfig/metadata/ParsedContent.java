package com.facebook.mobileconfig.metadata;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ParsedContent {
    public List<ParamsMapEntry> mParamsList;

    public ParsedContent() {
        this.mParamsList = new ArrayList();
        new HashMap();
    }

    public ParsedContent(List<ParamsMapEntry> list) {
        this.mParamsList = list;
    }
}
