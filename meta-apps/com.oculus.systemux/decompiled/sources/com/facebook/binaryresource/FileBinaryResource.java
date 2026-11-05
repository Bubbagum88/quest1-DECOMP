package com.facebook.binaryresource;

import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStream;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FileBinaryResource.kt */
@Metadata
/* loaded from: classes.dex */
public final class FileBinaryResource implements BinaryResource {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private final File file;

    public /* synthetic */ FileBinaryResource(File file, DefaultConstructorMarker defaultConstructorMarker) {
        this(file);
    }

    @JvmStatic
    @NotNull
    public static final FileBinaryResource create(@NotNull File file) {
        return Companion.create(file);
    }

    @JvmStatic
    @Nullable
    public static final FileBinaryResource createOrNull(@Nullable File file) {
        return Companion.createOrNull(file);
    }

    private FileBinaryResource(File file) {
        this.file = file;
    }

    @NotNull
    public final File getFile() {
        return this.file;
    }

    @Override // com.facebook.binaryresource.BinaryResource
    @NotNull
    public InputStream openStream() throws IOException {
        return new FileInputStream(this.file);
    }

    @Override // com.facebook.binaryresource.BinaryResource
    public long size() {
        return this.file.length();
    }

    public boolean equals(@Nullable Object obj) {
        if (obj == null || !(obj instanceof FileBinaryResource)) {
            return false;
        }
        return Intrinsics.areEqual(this.file, ((FileBinaryResource) obj).file);
    }

    public int hashCode() {
        return this.file.hashCode();
    }

    /* compiled from: FileBinaryResource.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        @Nullable
        public final FileBinaryResource createOrNull(@Nullable File file) {
            DefaultConstructorMarker defaultConstructorMarker = null;
            if (file != null) {
                return new FileBinaryResource(file, defaultConstructorMarker);
            }
            return null;
        }

        @JvmStatic
        @NotNull
        public final FileBinaryResource create(@NotNull File file) {
            Intrinsics.checkNotNullParameter(file, "file");
            return new FileBinaryResource(file, null);
        }
    }
}
