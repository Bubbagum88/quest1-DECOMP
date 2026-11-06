package kotlin;

import com.fasterxml.jackson.databind.annotation.JsonPOJOBuilder;

/* renamed from: X.0Ah, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Ah {
    public final String A00;
    public final String A01;

    public C0Ah(JsonPOJOBuilder jsonPOJOBuilder) {
        this.A00 = jsonPOJOBuilder.buildMethodName();
        this.A01 = jsonPOJOBuilder.withPrefix();
    }
}
