package com.oculus.appmanager.assets.model;

/* loaded from: classes2.dex */
public enum IapStatus {
    FREE("free"),
    ENTITLED("entitled"),
    NOT_ENTITLED("not-entitled");

    public final String value;

    IapStatus(String str) {
        this.value = str;
    }
}
