package kotlin;

import android.net.Uri;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\u0007\u001a\u00020\u0003HÆ\u0003J\u0013\u0010\b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\fHÖ\u0003J\t\u0010\r\u001a\u00020\u000eHÖ\u0001J\t\u0010\u000f\u001a\u00020\u0010HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0011"}, d2 = {"Lcom/facebook/fresco/vito/source/SingleImageSource;", "Lcom/facebook/fresco/vito/source/ImageSource;", "uri", "Landroid/net/Uri;", "(Landroid/net/Uri;)V", "getUri", "()Landroid/net/Uri;", "component1", "copy", "equals", "", "other", "", "hashCode", "", "toString", "", "fbandroid.libraries.fresco.vito.source.src.main.java.com.facebook.fresco.vito.source.source"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2vd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final /* data */ class C13502vd implements C0PC {

    @NotNull
    public final Uri A00;

    public final boolean equals(@Nullable Object other) {
        return this == other || ((other instanceof C13502vd) && C2PO.A0Y(this.A00, ((C13502vd) other).A00));
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @NotNull
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("SingleImageSource(uri=");
        A0j.append(this.A00);
        return C1Gc.A0x(A0j);
    }

    public C13502vd(@NotNull Uri uri) {
        this.A00 = uri;
    }
}
