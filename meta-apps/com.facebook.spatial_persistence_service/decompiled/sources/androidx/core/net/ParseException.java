package androidx.core.net;

import androidx.annotation.NonNull;

/* loaded from: classes.dex */
public class ParseException extends RuntimeException {

    @NonNull
    public final String response;

    ParseException(@NonNull String response) {
        super(response);
        this.response = response;
    }
}
