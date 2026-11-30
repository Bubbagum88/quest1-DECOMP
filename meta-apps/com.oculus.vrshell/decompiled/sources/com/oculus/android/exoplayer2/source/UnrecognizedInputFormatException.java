package com.oculus.android.exoplayer2.source;

import android.net.Uri;
import com.oculus.android.exoplayer2.ParserException;

/* loaded from: classes.dex */
public final class UnrecognizedInputFormatException extends ParserException {
    public final Uri uri;

    public UnrecognizedInputFormatException(String str, Uri uri) {
        super(str);
        this.uri = uri;
    }
}
