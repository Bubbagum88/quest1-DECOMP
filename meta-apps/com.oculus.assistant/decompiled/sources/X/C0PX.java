package X;

import com.facebook.common.stringformat.StringFormatUtil;
import java.io.File;
import java.io.IOException;
import java.io.RandomAccessFile;
import java.nio.channels.ClosedChannelException;
import java.nio.channels.FileChannel;
import java.nio.channels.FileLock;
import java.nio.channels.OverlappingFileLockException;

/* renamed from: X.0PX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0PX extends C0EZ {
    public static C0EZ A00;

    @Override // X.C0EZ
    public final /* bridge */ /* synthetic */ C0EY A00(Object obj) {
        final File file = (File) obj;
        try {
            return new C0EY(file) { // from class: X.0PY
                public FileLock A00;
                public final FileChannel A01;
                public final File A02;

                @Override // X.C0EY
                public final synchronized void A00() {
                    try {
                        this.A01.close();
                    } catch (IOException e) {
                        Object[] objArr = {super.A02};
                        if (C0KB.A00()) {
                            C0LX.A0Q("CrossProcessBatchLock", StringFormatUtil.formatStrLocaleSafe("Failed to close the file channel associated with file: %s", objArr), e);
                        }
                    }
                }

                @Override // X.C0EY
                public final synchronized void A02() {
                    this.A02.delete();
                }

                @Override // X.C0EY
                public final synchronized void A03() {
                    try {
                        FileLock fileLock = this.A00;
                        if (fileLock == null) {
                            StringBuilder A0L = AnonymousClass000.A0L();
                            A0L.append("File lock was never held for: ");
                            throw AnonymousClass000.A0A(AnonymousClass000.A0E(super.A02, A0L));
                        }
                        try {
                            try {
                                fileLock.release();
                                this.A00 = null;
                            } catch (IOException e) {
                                throw new RuntimeException("Failed to unlock the file due to an IOException!", e);
                            }
                        } catch (ClosedChannelException e2) {
                            StringBuilder A0L2 = AnonymousClass000.A0L();
                            A0L2.append("File Channel has been closed prematurely for: ");
                        }
                    } catch (Throwable th) {
                        throw th;
                    }
                }

                @Override // X.C0EY
                public final synchronized boolean A06() {
                    try {
                        if (this.A00 == null) {
                            try {
                                this.A00 = this.A01.tryLock();
                            } catch (ClosedChannelException e) {
                                StringBuilder A0L = AnonymousClass000.A0L();
                                A0L.append("File channel closed prematurely for: ");
                                throw new RuntimeException(AnonymousClass000.A0E(super.A02, A0L), e);
                            } catch (IOException | OverlappingFileLockException e2) {
                                C0LX.A0P("CrossProcessBatchLock", "IOException happens when trying to lock the file.", e2);
                            }
                        }
                    } finally {
                    }
                    return AnonymousClass000.A0l(this.A00);
                }

                @Override // X.C0EY
                public final synchronized boolean A07() {
                    return !this.A02.exists();
                }

                {
                    super(C0PX.this, file);
                    if (!file.getParentFile().isDirectory() && !file.getParentFile().mkdirs()) {
                        throw new IOException(AnonymousClass000.A0F("Unable to create parent directories for: ", file));
                    }
                    File file2 = new File(file.getParentFile(), AnonymousClass000.A0G(".lock", AnonymousClass000.A0N(file.getName())));
                    this.A02 = file2;
                    this.A01 = new RandomAccessFile(file2, "rw").getChannel();
                }
            };
        } catch (IOException e) {
            final String A0F = AnonymousClass000.A0F("Unexpected error, failed to create file: ", file);
            throw new RuntimeException(A0F, e) { // from class: X.0Ei
            };
        }
    }
}
