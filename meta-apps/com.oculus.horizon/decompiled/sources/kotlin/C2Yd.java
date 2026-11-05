package kotlin;

import com.fasterxml.jackson.databind.annotation.JsonPOJOBuilder;

/* renamed from: X.2Yd, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2Yd {
    public final String A00;
    public final String A01;

    public C2Yd(JsonPOJOBuilder jsonPOJOBuilder) {
        this.A00 = jsonPOJOBuilder.buildMethodName();
        this.A01 = jsonPOJOBuilder.withPrefix();
    }
}
