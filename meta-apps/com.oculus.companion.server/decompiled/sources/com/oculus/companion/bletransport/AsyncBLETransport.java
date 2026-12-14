package com.oculus.companion.bletransport;

import android.bluetooth.BluetoothGattCharacteristic;
import android.util.Log;
import java.io.ByteArrayOutputStream;
import java.util.NoSuchElementException;
import java.util.concurrent.LinkedBlockingDeque;

/* loaded from: classes.dex */
public class AsyncBLETransport {
    private static final String TAG = "com.oculus.companion.bletransport.AsyncBLETransport";
    protected static final byte[] TERMINATOR = {-1};
    protected BluetoothGattCharacteristic characteristic;
    protected int maxMtu = 20;
    protected final LinkedBlockingDeque<WriteBuffer> writeQ = new LinkedBlockingDeque<>();
    protected final LinkedBlockingDeque<ReadBuffer> readQ = new LinkedBlockingDeque<>();

    protected static class Chunk {
        public byte[] data;
        public int sequence;

        protected Chunk() {
        }
    }

    protected static class WriteBuffer {
        public Chunk[] writeBuffer;

        WriteBuffer(Chunk[] chunkArr) {
            this.writeBuffer = chunkArr;
        }
    }

    protected static class ReadBuffer {
        public final ByteArrayOutputStream readBuffer = new ByteArrayOutputStream();
        public int current_seq_num = -1;
        public boolean inprogress = true;

        protected ReadBuffer() {
        }

        boolean isReady() {
            return !this.inprogress;
        }

        void append(byte[] bArr, int i, boolean z) {
            if (z && !this.inprogress) {
                throw new IllegalStateException("Premature end of sequence!!!!");
            }
            if (i != this.current_seq_num + 1) {
                throw new IllegalStateException("Exceeded Sequence MAX!!!!(seqnum/current_seq_num)=" + i + "/" + this.current_seq_num);
            }
            if (bArr.length > 0) {
                this.readBuffer.write(bArr, 2, bArr.length - 2);
            }
            if (z) {
                this.inprogress = false;
            }
            this.current_seq_num++;
        }

        byte[] getBuffer() {
            return this.readBuffer.toByteArray();
        }
    }

    public AsyncBLETransport() {
    }

    public AsyncBLETransport(BluetoothGattCharacteristic bluetoothGattCharacteristic) {
        this.characteristic = bluetoothGattCharacteristic;
    }

    public void setMtu(int i) {
        if (i <= 2) {
            throw new IllegalArgumentException("MTU must be greater than header length");
        }
        this.maxMtu = i;
    }

    public void send(byte[] bArr) throws InterruptedException {
        synchronized (this.writeQ) {
            this.writeQ.addLast(prepare(bArr));
            while (!this.writeQ.isEmpty()) {
                write();
            }
        }
    }

    public void dropFirst() {
        try {
            synchronized (this.writeQ) {
                this.writeQ.removeFirst();
            }
        } catch (NoSuchElementException unused) {
        }
    }

    protected void write() throws InterruptedException {
        if (this.writeQ.isEmpty()) {
            return;
        }
        WriteBuffer peekFirst = this.writeQ.peekFirst();
        for (int i = 0; i < peekFirst.writeBuffer.length; i++) {
            try {
                synchronized (this.characteristic) {
                    this.characteristic.setValue(peekFirst.writeBuffer[i].data);
                    this.characteristic.wait(15000L);
                }
            } catch (InterruptedException unused) {
                Log.e(TAG, "Thread interrupted while sending data on CCS: " + this.characteristic.getUuid().toString());
                this.characteristic.setValue(TERMINATOR);
                throw new InterruptedException();
            }
        }
        this.characteristic.setValue(TERMINATOR);
        try {
            this.writeQ.removeFirst();
        } catch (NoSuchElementException unused2) {
        }
    }

    protected WriteBuffer prepare(byte[] bArr) {
        if (bArr == null || bArr.length == 0) {
            throw new IllegalArgumentException("input is zero length or null");
        }
        int i = this.maxMtu - 2;
        int length = ((bArr.length + i) - 1) / i;
        Chunk[] chunkArr = new Chunk[length];
        int i2 = i;
        byte b = 0;
        for (int i3 = 0; i3 < length; i3++) {
            int i4 = length - 1;
            if (i3 == i4) {
                i2 = bArr.length - (i4 * i);
                b = Byte.MIN_VALUE;
            }
            chunkArr[i3] = new Chunk();
            chunkArr[i3].data = new byte[i2 + 2];
            chunkArr[i3].data[0] = (byte) (((byte) ((i3 & 32512) >> 8)) | b);
            chunkArr[i3].data[1] = (byte) (i3 & 255);
            System.arraycopy(bArr, i3 * i, chunkArr[i3].data, 2, i2);
            chunkArr[i3].sequence = i3;
        }
        return new WriteBuffer(chunkArr);
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0044, code lost:
    
        r3 = new com.oculus.companion.bletransport.AsyncBLETransport.ReadBuffer();
        r3.append(r5, r0, r1);
        r4.readQ.addLast(r3);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void read(byte[] r5) {
        /*
            r4 = this;
            int r0 = r5.length
            r1 = 2
            if (r0 < r1) goto L63
            r0 = 0
            r1 = r5[r0]
            r1 = r1 & 128(0x80, float:1.8E-43)
            r2 = 1
            if (r1 <= 0) goto Le
            r1 = r2
            goto Lf
        Le:
            r1 = r0
        Lf:
            r0 = r5[r0]
            r0 = r0 & 127(0x7f, float:1.78E-43)
            int r0 = r0 << 8
            r2 = r5[r2]
            int r2 = r2 << 24
            int r2 = r2 >>> 24
            r0 = r0 | r2
            java.util.concurrent.LinkedBlockingDeque<com.oculus.companion.bletransport.AsyncBLETransport$ReadBuffer> r2 = r4.readQ
            monitor-enter(r2)
            java.util.concurrent.LinkedBlockingDeque<com.oculus.companion.bletransport.AsyncBLETransport$ReadBuffer> r3 = r4.readQ     // Catch: java.lang.Throwable -> L60
            boolean r3 = r3.isEmpty()     // Catch: java.lang.Throwable -> L60
            if (r3 != 0) goto L42
            java.util.concurrent.LinkedBlockingDeque<com.oculus.companion.bletransport.AsyncBLETransport$ReadBuffer> r3 = r4.readQ     // Catch: java.lang.Throwable -> L60
            java.lang.Object r3 = r3.peekLast()     // Catch: java.lang.Throwable -> L60
            com.oculus.companion.bletransport.AsyncBLETransport$ReadBuffer r3 = (com.oculus.companion.bletransport.AsyncBLETransport.ReadBuffer) r3     // Catch: java.lang.Throwable -> L60
            boolean r3 = r3.isReady()     // Catch: java.lang.Throwable -> L60
            if (r3 == 0) goto L36
            goto L42
        L36:
            java.util.concurrent.LinkedBlockingDeque<com.oculus.companion.bletransport.AsyncBLETransport$ReadBuffer> r3 = r4.readQ     // Catch: java.lang.Throwable -> L60
            java.lang.Object r3 = r3.peekLast()     // Catch: java.lang.Throwable -> L60
            com.oculus.companion.bletransport.AsyncBLETransport$ReadBuffer r3 = (com.oculus.companion.bletransport.AsyncBLETransport.ReadBuffer) r3     // Catch: java.lang.Throwable -> L60
            r3.append(r5, r0, r1)     // Catch: java.lang.Throwable -> L60
            goto L51
        L42:
            if (r0 != 0) goto L58
            com.oculus.companion.bletransport.AsyncBLETransport$ReadBuffer r3 = new com.oculus.companion.bletransport.AsyncBLETransport$ReadBuffer     // Catch: java.lang.Throwable -> L60
            r3.<init>()     // Catch: java.lang.Throwable -> L60
            r3.append(r5, r0, r1)     // Catch: java.lang.Throwable -> L60
            java.util.concurrent.LinkedBlockingDeque<com.oculus.companion.bletransport.AsyncBLETransport$ReadBuffer> r5 = r4.readQ     // Catch: java.lang.Throwable -> L60
            r5.addLast(r3)     // Catch: java.lang.Throwable -> L60
        L51:
            java.util.concurrent.LinkedBlockingDeque<com.oculus.companion.bletransport.AsyncBLETransport$ReadBuffer> r4 = r4.readQ     // Catch: java.lang.Throwable -> L60
            r4.notify()     // Catch: java.lang.Throwable -> L60
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L60
            return
        L58:
            java.lang.IllegalStateException r4 = new java.lang.IllegalStateException     // Catch: java.lang.Throwable -> L60
            java.lang.String r5 = "Bad start of sequence"
            r4.<init>(r5)     // Catch: java.lang.Throwable -> L60
            throw r4     // Catch: java.lang.Throwable -> L60
        L60:
            r4 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L60
            throw r4
        L63:
            java.lang.IllegalStateException r4 = new java.lang.IllegalStateException
            java.lang.String r5 = "Invalid size received"
            r4.<init>(r5)
            throw r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.companion.bletransport.AsyncBLETransport.read(byte[]):void");
    }

    public byte[] receive() throws InterruptedException {
        ReadBuffer removeFirst;
        synchronized (this.readQ) {
            while (true) {
                if (!this.readQ.isEmpty() && this.readQ.peekFirst().isReady()) {
                    removeFirst = this.readQ.removeFirst();
                }
                this.readQ.wait();
            }
        }
        return removeFirst.getBuffer();
    }

    public void reset() {
        this.readQ.clear();
        setMtu(20);
    }
}
