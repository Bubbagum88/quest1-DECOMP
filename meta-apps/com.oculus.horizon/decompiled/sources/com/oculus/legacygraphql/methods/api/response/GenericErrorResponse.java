package com.oculus.legacygraphql.methods.api.response;

/* loaded from: classes2.dex */
public class GenericErrorResponse {
    public Error error;

    public static class Error {
        public int error_subcode;
        public String message;
        public String type;
    }
}
