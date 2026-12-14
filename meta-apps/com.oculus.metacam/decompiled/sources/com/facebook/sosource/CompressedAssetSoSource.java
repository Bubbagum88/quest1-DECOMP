package com.facebook.sosource;

import android.content.Context;
import com.facebook.annotations.OkToExtend;
import com.facebook.soloader.SysUtil;
import com.facebook.soloader.UnpackingSoSource;
import com.facebook.sosource.compression.CompressionAlgorithm;
import com.facebook.storage.cask.startup.StartupCask;
import java.io.File;
import java.io.IOException;
import java.io.InputStream;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;
import javax.annotation.Nullable;

@OkToExtend
/* loaded from: classes.dex */
public class CompressedAssetSoSource extends UnpackingSoSource {
    public final String assetLibraryMetadataRespath;
    public final String assetLibraryRespath;
    public final File mApk;
    public CompressionAlgorithm mCompressionAlgorithm;
    public final File mZipSource;

    public UnpackingSoSource.InputDso postprocessDso(UnpackingSoSource.InputDso inputDso) {
        return inputDso;
    }

    public static final class CompressedDso extends UnpackingSoSource.Dso {
        public final int abiScore;
        public boolean shouldExtract;
        public final int size;

        public CompressedDso(String str, String str2, int i, int i2) {
            super(str, str2);
            this.size = i;
            this.abiScore = i2;
        }
    }

    public final class CompressedUnpacker extends UnpackingSoSource.Unpacker {

        @Nullable
        public final ZipEntry mCompressedAsset;
        public final CompressedDso[] mDsos;
        public final ZipFile mZipFile;

        public final class CompressedBackedInputDsoIterator extends UnpackingSoSource.InputDsoIterator {
            public int mCurrentDso;
            public final InputStream mData;

            public final class SliceStream extends InputStream {
                public int mBytesLeft;

                public SliceStream(int i) {
                    this.mBytesLeft = i;
                }

                @Override // java.io.InputStream
                public int available() {
                    return this.mBytesLeft;
                }

                @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
                public void close() throws IOException {
                    while (true) {
                        int available = available();
                        if (available <= 0) {
                            return;
                        } else {
                            skip(available);
                        }
                    }
                }

                @Override // java.io.InputStream
                public int read() throws IOException {
                    if (this.mBytesLeft == 0) {
                        return -1;
                    }
                    int read = CompressedBackedInputDsoIterator.this.mData.read();
                    if (read != -1) {
                        this.mBytesLeft--;
                        return read;
                    }
                    throw new IOException("compressed stream terminated prematurely");
                }

                @Override // java.io.InputStream
                public int read(byte[] bArr, int i, int i2) throws IOException {
                    if (i2 > 0 && this.mBytesLeft == 0) {
                        return -1;
                    }
                    int read = CompressedBackedInputDsoIterator.this.mData.read(bArr, i, Math.min(this.mBytesLeft, i2));
                    if (read > 0) {
                        this.mBytesLeft -= read;
                    }
                    return read;
                }
            }

            public CompressedBackedInputDsoIterator() throws IOException {
                InputStream inputStream = CompressedUnpacker.this.mZipFile.getInputStream(CompressedUnpacker.this.mCompressedAsset);
                try {
                    this.mData = CompressedAssetSoSource.this.mCompressionAlgorithm.getCompressedInputStream(inputStream);
                    if (hasNext()) {
                        return;
                    }
                    close();
                } catch (Throwable th) {
                    if (inputStream != null) {
                        inputStream.close();
                    }
                    throw th;
                }
            }

            @Override // com.facebook.soloader.UnpackingSoSource.InputDsoIterator, java.io.Closeable, java.lang.AutoCloseable
            public void close() throws IOException {
                this.mData.close();
            }

            @Override // com.facebook.soloader.UnpackingSoSource.InputDsoIterator
            public boolean hasNext() {
                int length;
                int i = this.mCurrentDso;
                while (true) {
                    CompressedDso[] compressedDsoArr = CompressedUnpacker.this.mDsos;
                    length = compressedDsoArr.length;
                    if (i >= length || compressedDsoArr[i].shouldExtract) {
                        break;
                    }
                    i++;
                }
                return i < length;
            }

            @Override // com.facebook.soloader.UnpackingSoSource.InputDsoIterator
            @Nullable
            public UnpackingSoSource.InputDso next() throws IOException {
                UnpackingSoSource.InputDsoStream inputDsoStream;
                while (true) {
                    inputDsoStream = null;
                    int i = this.mCurrentDso;
                    CompressedDso[] compressedDsoArr = CompressedUnpacker.this.mDsos;
                    if (i >= compressedDsoArr.length) {
                        break;
                    }
                    this.mCurrentDso = i + 1;
                    CompressedDso compressedDso = compressedDsoArr[i];
                    SliceStream sliceStream = new SliceStream(compressedDso.size);
                    try {
                        inputDsoStream = new UnpackingSoSource.InputDsoStream(compressedDso, sliceStream);
                        if (compressedDso.shouldExtract) {
                            break;
                        }
                        inputDsoStream.close();
                    } catch (Throwable th) {
                        sliceStream.close();
                        throw th;
                    }
                }
                return inputDsoStream;
            }
        }

        /* JADX WARN: Removed duplicated region for block: B:23:0x0081 A[ADDED_TO_REGION] */
        /* JADX WARN: Removed duplicated region for block: B:53:0x00f0 A[ADDED_TO_REGION, EDGE_INSN: B:53:0x00f0->B:50:0x00f0 BREAK  A[LOOP:0: B:9:0x004a->B:40:0x004a], SYNTHETIC] */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public CompressedUnpacker(com.facebook.soloader.UnpackingSoSource r20) throws java.io.IOException {
            /*
                Method dump skipped, instructions count: 351
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.sosource.CompressedAssetSoSource.CompressedUnpacker.<init>(com.facebook.sosource.CompressedAssetSoSource, com.facebook.soloader.UnpackingSoSource):void");
        }

        @Override // com.facebook.soloader.UnpackingSoSource.Unpacker, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            this.mZipFile.close();
        }

        @Override // com.facebook.soloader.UnpackingSoSource.Unpacker
        public UnpackingSoSource.DsoManifest getDsoManifest() {
            return new UnpackingSoSource.DsoManifest(this.mDsos);
        }

        @Override // com.facebook.soloader.UnpackingSoSource.Unpacker
        public UnpackingSoSource.InputDsoIterator openDsoIterator() throws IOException {
            if (this.mCompressedAsset == null) {
                return new EmptyInputDsoIterator();
            }
            return new CompressedBackedInputDsoIterator();
        }
    }

    public static final class EmptyInputDsoIterator extends UnpackingSoSource.InputDsoIterator {
        @Override // com.facebook.soloader.UnpackingSoSource.InputDsoIterator
        public boolean hasNext() {
            return false;
        }

        @Override // com.facebook.soloader.UnpackingSoSource.InputDsoIterator
        public UnpackingSoSource.InputDso next() {
            throw new AssertionError();
        }
    }

    public CompressedAssetSoSource(Context context, CompressionAlgorithm compressionAlgorithm) {
        super(context, StartupCask.getWithoutInit(context, 114712842));
        File file = new File(this.mContext.getApplicationInfo().sourceDir);
        this.mApk = file;
        this.mZipSource = file;
        this.mCompressionAlgorithm = compressionAlgorithm;
        this.assetLibraryRespath = compressionAlgorithm.getAssetPath();
        this.assetLibraryMetadataRespath = "assets/lib/metadata.txt";
    }

    @Override // com.facebook.soloader.UnpackingSoSource
    public byte[] getDepsBlock() throws IOException {
        return SysUtil.makeApkDepBlock(this.mApk, this.mContext);
    }

    public static File getSoStoreFullPath(Context context) {
        return StartupCask.getWithoutInit(context, 114712842);
    }

    @Override // com.facebook.soloader.UnpackingSoSource
    public UnpackingSoSource.Unpacker makeUnpacker(byte b) throws IOException {
        return new CompressedUnpacker(this, this);
    }

    @Override // com.facebook.soloader.DirectorySoSource
    public String toString() {
        String name;
        try {
            name = String.valueOf(this.soDirectory.getCanonicalPath());
        } catch (IOException unused) {
            name = this.soDirectory.getName();
        }
        return getClass().getName() + "[root = " + name + " flags = " + this.flags + " zipSource = " + this.mZipSource.getPath() + " compressedPath = " + this.assetLibraryRespath + ']';
    }
}
