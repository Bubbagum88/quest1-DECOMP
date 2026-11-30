package com.google.android.exoplayer2.upstream;

import android.net.Uri;
import com.google.android.exoplayer2.util.TraceUtil;
import java.io.EOFException;
import java.io.IOException;
import java.io.RandomAccessFile;

/* loaded from: classes.dex */
public final class FileDataSource extends BaseDataSource {
    private long bytesRemaining;
    private RandomAccessFile file;
    private boolean opened;
    private Uri uri;

    public static class FileDataSourceException extends IOException {
        public FileDataSourceException(IOException iOException) {
            super(iOException);
        }
    }

    public FileDataSource() {
        super(false);
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final long open(DataSpec dataSpec) throws FileDataSourceException {
        try {
            try {
                TraceUtil.beginSection("fileSrcReadOpen");
                this.uri = dataSpec.uri;
                transferInitializing(dataSpec);
                this.file = new RandomAccessFile(dataSpec.uri.getPath(), "r");
                this.file.seek(dataSpec.position);
                this.bytesRemaining = dataSpec.length == -1 ? this.file.length() - dataSpec.position : dataSpec.length;
                if (this.bytesRemaining < 0) {
                    throw new EOFException();
                }
                TraceUtil.endSection();
                this.opened = true;
                transferStarted(dataSpec);
                return this.bytesRemaining;
            } catch (IOException e) {
                throw new FileDataSourceException(e);
            }
        } catch (Throwable th) {
            TraceUtil.endSection();
            throw th;
        }
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final int read(byte[] bArr, int i, int i2) throws FileDataSourceException {
        if (i2 == 0) {
            return 0;
        }
        try {
            if (this.bytesRemaining == 0) {
                return -1;
            }
            try {
                TraceUtil.beginSection("fileSrcReadRAF");
                int i3 = this.file.read(bArr, i, (int) Math.min(this.bytesRemaining, i2));
                if (i3 > 0) {
                    this.bytesRemaining -= i3;
                    bytesTransferred(i3);
                }
                return i3;
            } catch (IOException e) {
                throw new FileDataSourceException(e);
            }
        } finally {
            TraceUtil.endSection();
        }
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final Uri getUri() {
        return this.uri;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void close() throws FileDataSourceException {
        this.uri = null;
        try {
            try {
                if (this.file != null) {
                    this.file.close();
                }
            } catch (IOException e) {
                throw new FileDataSourceException(e);
            }
        } finally {
            this.file = null;
            if (this.opened) {
                this.opened = false;
                transferEnded();
            }
        }
    }
}
