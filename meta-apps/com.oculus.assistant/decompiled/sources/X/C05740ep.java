package X;

import android.util.Log;
import com.facebook.assistant.oacr.OacrConstants;
import java.io.BufferedInputStream;
import java.io.DataInputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.util.Map;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.LinkedBlockingDeque;

/* renamed from: X.0ep, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05740ep extends AbstractC06110fu {
    public int A00;
    public long A01;
    public long A02;
    public AbstractC06110fu A03;
    public DataInputStream A04;
    public FileInputStream A05;
    public InputStream A06;
    public String A07;
    public final ConcurrentLinkedQueue A0B = new ConcurrentLinkedQueue();
    public final C05720en A09 = new C05720en();
    public boolean A08 = false;
    public final LinkedBlockingDeque A0C = new LinkedBlockingDeque();
    public final Map A0A = AnonymousClass000.A0T();

    public static void A00(C05740ep c05740ep) {
        if (c05740ep.A08) {
            try {
                C0LX.A0D(c05740ep.A07, "AudioInputLogSource", "closeLog: Done reading %s");
                c05740ep.A00++;
                c05740ep.A06.close();
            } catch (IOException e) {
                C0LX.A0M("AudioInputLogSource", "checkClose: ", e);
            }
        }
        if (c05740ep.A06 != null) {
            try {
                c05740ep.A05.close();
            } catch (IOException e2) {
                C0LX.A0M("AudioInputLogSource", "checkClose: ", e2);
            }
        }
        c05740ep.A06 = null;
        c05740ep.A07 = null;
        c05740ep.A02 = 0L;
        c05740ep.A01 = 0L;
        c05740ep.A08 = false;
    }

    public static void A01(C05740ep c05740ep) {
        if (c05740ep.A01 == c05740ep.A02) {
            A00(c05740ep);
        }
        if (c05740ep.A01 >= c05740ep.A02) {
            ConcurrentLinkedQueue concurrentLinkedQueue = c05740ep.A0B;
            if (concurrentLinkedQueue.isEmpty() || !c05740ep.A0C.isEmpty()) {
                return;
            }
            String str = (String) concurrentLinkedQueue.remove();
            if (c05740ep.A01 == c05740ep.A02) {
                A00(c05740ep);
            }
            try {
                String A02 = AnonymousClass002.A02(str, ".pcm");
                StringBuilder A0L = AnonymousClass000.A0L();
                A0L.append(C0Hx.A00().getFilesDir());
                String str2 = File.separator;
                A0L.append(str2);
                File file = new File(new File(AnonymousClass000.A0G("E2E", A0L)), A02);
                String A022 = AnonymousClass002.A02(str, ".index");
                StringBuilder A0L2 = AnonymousClass000.A0L();
                A0L2.append(C0Hx.A00().getFilesDir());
                A0L2.append(str2);
                File file2 = new File(new File(AnonymousClass000.A0G("E2E", A0L2)), A022);
                boolean exists = file.exists();
                if (!exists) {
                    file = C06530gn.A01(str, ".pcm");
                    file2 = C06530gn.A01(str, ".index");
                }
                c05740ep.A06 = new BufferedInputStream(new FileInputStream(file));
                FileInputStream fileInputStream = new FileInputStream(file2);
                c05740ep.A05 = fileInputStream;
                c05740ep.A04 = new DataInputStream(new BufferedInputStream(fileInputStream));
                c05740ep.A02 = file.length();
                c05740ep.A01 = 0L;
                c05740ep.A07 = str;
                c05740ep.A08 = true;
                C0LX.A0B(str, exists ? "end to end file" : "logs", "AudioInputLogSource", "Opening %s from %s for playback.");
            } catch (FileNotFoundException e) {
                C0LX.A0M("AudioInputLogSource", "Log file is no longer available.", e);
                InputStream inputStream = c05740ep.A06;
                if (inputStream != null) {
                    try {
                        inputStream.close();
                        c05740ep.A06 = null;
                    } catch (IOException e2) {
                        C0LX.A0M("AudioInputLogSource", "openFile: ", e2);
                    }
                }
                FileInputStream fileInputStream2 = c05740ep.A05;
                if (fileInputStream2 != null) {
                    try {
                        fileInputStream2.close();
                        c05740ep.A05 = null;
                    } catch (IOException e3) {
                        C0LX.A0M("AudioInputLogSource", "openFile: ", e3);
                    }
                }
            }
        }
    }

    public C05740ep() {
    }

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        super.close();
        A00(this);
        this.A00 = 0;
        AbstractC06110fu abstractC06110fu = this.A03;
        if (abstractC06110fu != null) {
            abstractC06110fu.close();
        }
        this.A0A.clear();
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr, int i, int i2) {
        int i3;
        int capacity;
        ByteBuffer allocate;
        int length;
        short s;
        if (A05() || this.A01 < this.A02) {
            A01(this);
            LinkedBlockingDeque linkedBlockingDeque = this.A0C;
            if (linkedBlockingDeque.size() > 0 && ((ByteBuffer) linkedBlockingDeque.peek()).capacity() == 0) {
                linkedBlockingDeque.remove();
            }
            i3 = 0;
            if (linkedBlockingDeque.size() == 0) {
                short[] A07 = A07();
                int length2 = A07.length << 1;
                Map map = this.A0A;
                Integer valueOf = Integer.valueOf(length2);
                if (!map.containsKey(valueOf) || (allocate = (ByteBuffer) map.remove(valueOf)) == null) {
                    allocate = ByteBuffer.allocate(length2);
                }
                for (short s2 : A07) {
                    allocate.order(ByteOrder.LITTLE_ENDIAN);
                    allocate.putShort(s2);
                }
                allocate.position(0);
                linkedBlockingDeque.offer(allocate);
            }
            ByteBuffer byteBuffer = (ByteBuffer) linkedBlockingDeque.peek();
            if (byteBuffer != null && (capacity = byteBuffer.capacity() - byteBuffer.position()) > 0) {
                int min = Math.min(capacity, i2);
                byteBuffer.get(bArr, 0, min);
                if (byteBuffer.capacity() == byteBuffer.position()) {
                    ByteBuffer byteBuffer2 = (ByteBuffer) linkedBlockingDeque.remove();
                    byteBuffer2.clear();
                    byteBuffer2.position(0);
                    Map map2 = this.A0A;
                    if (!map2.containsKey(Integer.valueOf(byteBuffer2.capacity()))) {
                        map2.put(Integer.valueOf(byteBuffer2.capacity()), byteBuffer2);
                    }
                }
                i3 = min;
            }
        } else {
            i3 = this.A03.read(bArr, i, i2);
        }
        if (C0LX.A01.A3m(2) && (System.currentTimeMillis() - super.A01 > 10000 || (bArr.length > 1 && (bArr[0] > 10 || s < -10)))) {
            super.A01 = System.currentTimeMillis();
            String A072 = AnonymousClass002.A07(A03(), ": ", "readByteData");
            String str = OacrConstants.AUTO_SPEECH_DOMAIN;
            int i4 = 0;
            do {
                int i5 = i4 << 1;
                length = bArr.length;
                if (i5 >= length) {
                    break;
                }
                ByteBuffer wrap = ByteBuffer.wrap(bArr, i4, 2);
                wrap.order(ByteOrder.LITTLE_ENDIAN);
                str = AnonymousClass002.A02(str, String.format("%6s", AnonymousClass002.A01(OacrConstants.AUTO_SPEECH_DOMAIN, wrap.getShort())));
                i4++;
            } while (i4 < 5);
            StringBuilder A0N = AnonymousClass000.A0N(A072);
            A0N.append("[");
            A0N.append(length);
            A0N.append(" bytes]:\t");
            Log.v("AudioSource", AnonymousClass000.A0G(str, A0N));
        }
        return i3;
    }

    public C05740ep(AbstractC06110fu abstractC06110fu) {
        this.A03 = abstractC06110fu;
    }

    @Override // X.AbstractC06110fu, java.io.InputStream
    public final int read(byte[] bArr) {
        return read(bArr, 0, bArr.length);
    }

    @Override // X.AbstractC06110fu, java.io.InputStream
    public final int read() {
        if (this.A06 != null) {
            return 0;
        }
        return this.A03.read();
    }
}
