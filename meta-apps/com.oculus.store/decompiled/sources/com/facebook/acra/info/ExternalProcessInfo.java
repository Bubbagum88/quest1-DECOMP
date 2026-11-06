package com.facebook.acra.info;

import X.AnonymousClass000;
import X.C12060fs;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class ExternalProcessInfo {
    public final LinkedHashMap<String, String> acraFields = AnonymousClass000.A0y();
    public String message;
    public Integer pid;

    public final String getAcraField(String str) {
        C12060fs.A0P(str, 0);
        return this.acraFields.get(str);
    }

    public final Map<String, String> getAcraFields() {
        return Collections.unmodifiableMap(this.acraFields);
    }

    public final String getMessage() {
        return this.message;
    }

    public final Integer getPid() {
        return this.pid;
    }

    public final void setAcraField(String str, String str2) {
        C12060fs.A0T(str, str2);
        this.acraFields.put(str, str2);
    }

    public final void setMessage(String str) {
        this.message = str;
    }

    public final void setPid(Integer num) {
        this.pid = num;
    }
}
