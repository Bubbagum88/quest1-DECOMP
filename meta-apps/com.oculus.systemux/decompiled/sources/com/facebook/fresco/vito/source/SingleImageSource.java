package com.facebook.fresco.vito.source;

import android.net.Uri;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SingleImageSource.kt */
@Metadata
/* loaded from: classes.dex */
public final class SingleImageSource implements ImageSource {

    @NotNull
    private final Uri uri;

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        return (obj instanceof SingleImageSource) && Intrinsics.areEqual(this.uri, ((SingleImageSource) obj).uri);
    }

    public int hashCode() {
        return this.uri.hashCode();
    }

    @NotNull
    public String toString() {
        return "SingleImageSource(uri=" + this.uri + ')';
    }

    public SingleImageSource(@NotNull Uri uri) {
        Intrinsics.checkNotNullParameter(uri, "uri");
        this.uri = uri;
    }

    @NotNull
    public final Uri getUri() {
        return this.uri;
    }
}
