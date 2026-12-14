package com.oculus.assistant.panel.components;

import X.C02910Rs;
import X.C02940Rv;
import X.C0SA;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class Icon {
    public static final String ASSISTANT_PACKAGE = "com.oculus.assistant";
    public static final Companion Companion = new Companion();
    public String iconPackage;
    public String name;
    public String resStr;
    public int resource;

    public Icon(String str, int i, String str2) {
        C02940Rv.A07(str, 1);
        this.name = str;
        this.resource = i;
        this.iconPackage = str2;
    }

    public final void setName(String str) {
        C02940Rv.A07(str, 0);
        this.name = str;
    }

    public final class Companion {
        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    public final void setIconPackage(String str) {
        this.iconPackage = str;
    }

    public final void setResStr(String str) {
        this.resStr = str;
    }

    public final void setResource(int i) {
        this.resource = i;
    }

    public final String getIconPackage() {
        return this.iconPackage;
    }

    public final String getName() {
        return this.name;
    }

    public final String getResStr() {
        return this.resStr;
    }

    public final int getResource() {
        return this.resource;
    }

    public final JSONObject toJson() {
        JSONObject A0W = C0SA.A0W();
        JSONObject A0W2 = C0SA.A0W();
        String str = this.resStr;
        A0W2.put("res", (str == null || str.length() == 0) ? Integer.valueOf(this.resource) : this.resStr);
        A0W2.put("package", this.iconPackage);
        A0W.put("icon-name", this.name).put("data", A0W2);
        return A0W;
    }

    public /* synthetic */ Icon(String str, int i, String str2, int i2, C02910Rs c02910Rs) {
        this(str, i, (i2 & 4) != 0 ? ASSISTANT_PACKAGE : str2);
    }
}
