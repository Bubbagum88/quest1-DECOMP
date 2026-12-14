package com.facebook.errorreporting.lacrima.common.exception;

/* loaded from: classes.dex */
public class LacrimaJavascriptException extends RuntimeException implements HasLacrimaJavascriptMetadata {
    public String mExtraDataAsJson;

    public LacrimaJavascriptException setExtraDataAsJson(String str) {
        this.mExtraDataAsJson = str;
        return this;
    }

    @Override // com.facebook.errorreporting.lacrima.common.exception.HasLacrimaJavascriptMetadata
    public String getExtraDataAsJson() {
        return this.mExtraDataAsJson;
    }

    public LacrimaJavascriptException(String str) {
        super(str);
    }
}
