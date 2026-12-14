package com.google.common.io;

import com.google.common.base.Preconditions;
import com.google.common.collect.TreeTraverser;
import com.google.common.graph.SuccessorsFunction;
import com.google.common.hash.Funnels;
import com.google.common.hash.HashCode;
import com.google.common.hash.HashFunction;
import com.google.common.hash.Hasher;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStream;

/* loaded from: classes.dex */
public final class Files {
    private static final TreeTraverser<File> FILE_TREE_TRAVERSER = new TreeTraverser<File>() { // from class: com.google.common.io.Files.2
        public final String toString() {
            return "Files.fileTreeTraverser()";
        }
    };
    private static final SuccessorsFunction<File> FILE_TREE = new SuccessorsFunction<File>() { // from class: com.google.common.io.Files.3
    };

    static final class FileByteSource extends ByteSource {
        private final File file;

        /* synthetic */ FileByteSource(File file, byte b) {
            this(file);
        }

        private FileByteSource(File file) {
            this.file = (File) Preconditions.checkNotNull(file);
        }

        public final String toString() {
            return "Files.asByteSource(" + this.file + ")";
        }

        @Override // com.google.common.io.ByteSource
        public final /* bridge */ /* synthetic */ InputStream openStream() throws IOException {
            return new FileInputStream(this.file);
        }
    }

    @Deprecated
    public static HashCode hash(File file, HashFunction hashFunction) throws IOException {
        FileByteSource fileByteSource = new FileByteSource(file, (byte) 0);
        Hasher newHasher = hashFunction.newHasher();
        fileByteSource.copyTo(new Funnels.SinkAsStream(newHasher));
        return newHasher.hash();
    }
}
