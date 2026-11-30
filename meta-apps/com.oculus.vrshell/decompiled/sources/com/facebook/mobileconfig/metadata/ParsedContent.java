package com.facebook.mobileconfig.metadata;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ParsedContent {
    public Map<String, String> mDefaults;
    public List<ParamsMapEntry> mParamsList;
    public String mSchemaHash;

    public ParsedContent() {
        this.mSchemaHash = "";
        this.mParamsList = new ArrayList();
        this.mDefaults = new HashMap();
        this.mSchemaHash = "";
    }

    public ParsedContent(List<ParamsMapEntry> list, Map<String, String> map) {
        this.mSchemaHash = "";
        this.mParamsList = list;
        this.mDefaults = map;
    }
}
