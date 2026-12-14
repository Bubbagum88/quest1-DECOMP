package kotlin;

import java.io.File;
import kotlin.Metadata;
import org.apache.commons.cli.PatternOptionBuilder;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0012\n\u0000\n\u0002\u0010\t\n\u0002\b\u0002\u0018\u0000 \u00132\u00020\u0001:\u0001\u0013B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0013\u0010\u0007\u001a\u00020\b2\b\u0010\t\u001a\u0004\u0018\u00010\nH\u0096\u0002J\b\u0010\u000b\u001a\u00020\fH\u0016J\b\u0010\r\u001a\u00020\u000eH\u0016J\b\u0010\u000f\u001a\u00020\u0010H\u0016J\b\u0010\u0011\u001a\u00020\u0012H\u0016R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0014"}, d2 = {"Lcom/facebook/binaryresource/FileBinaryResource;", "Lcom/facebook/binaryresource/BinaryResource;", "file", PatternOptionBuilder.FILE_VALUE, "(Ljava/io/File;)V", "getFile", "()Ljava/io/File;", "equals", "", "other", "", "hashCode", "", "openStream", "Ljava/io/InputStream;", "read", "", "size", "", "Companion", "fbandroid.libraries.fresco.imagepipeline-base.src.main.java.com.facebook.binaryresource.binaryresource"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2Pl, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Pl {

    @NotNull
    public final File A00;

    public final boolean equals(@Nullable Object other) {
        if (other == null || !(other instanceof C2Pl)) {
            return false;
        }
        return C2PO.A0Y(this.A00, ((C2Pl) other).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public C2Pl(File file) {
        this.A00 = file;
    }
}
