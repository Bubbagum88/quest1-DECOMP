package kotlin;

import com.fasterxml.jackson.databind.annotation.JsonPOJOBuilder;

/* renamed from: X.1Au, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C07131Au {
    public final String A00;
    public final String A01;

    public C07131Au(JsonPOJOBuilder jsonPOJOBuilder) {
        this.A00 = jsonPOJOBuilder.buildMethodName();
        this.A01 = jsonPOJOBuilder.withPrefix();
    }
}
