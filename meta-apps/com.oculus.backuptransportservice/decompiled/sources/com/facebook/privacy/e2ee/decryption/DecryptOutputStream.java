package com.facebook.privacy.e2ee.decryption;

import com.facebook.privacy.aptcrypto.SymmKeyEncryption;
import com.facebook.privacy.aptcrypto.SymmKeyEncryptionException;
import com.facebook.privacy.aptcrypto.SymmKeyEncryptionUtils;
import com.facebook.privacy.e2ee.ChunkSize;
import com.facebook.privacy.e2ee.DeviceSymmetricKey;
import java.io.IOException;
import java.io.OutputStream;
import java.nio.ByteBuffer;
import java.util.Arrays;
import java.util.Objects;

/* loaded from: classes.dex */
public final class DecryptOutputStream extends OutputStream {
    private static final byte FINAL_MARKER = 1;
    private static final boolean KEY_COMMITMENT = true;
    private static final int MINIMUM_CIPHERTEXT_CHUNK_LENGTH = 56;
    private static final int NONCE_LENGTH = 24;
    private static final int OFFSET_POSITION = 15;
    private int mCiphertextLength;
    private final ByteBuffer mCiphertextLengthBuffer;
    private long mCurrentChunkOffset;
    private final DeviceSymmetricKey mDataDecryptionKey;
    private final Long mExpectedFinalOffset;
    private long mExpectedNextOffset;
    private final ByteBuffer mNonceCiphertextBuffer;
    private final OutputStream mOutputStream;
    private final SymmKeyEncryption.PlaintextReuse mPlaintextReuse;
    private int mRemainingCiphertextBytesToRead;
    private int mRemainingNonceBytesToRead;
    private final byte[] mSingleByteWrite;
    private State mState;

    private enum State {
        EXPECT_CIPHERTEXT_LENGTH,
        EXPECT_NONCE,
        EXPECT_CIPHERTEXT,
        EXPECT_FINAL_CHUNK,
        DONE,
        CLOSED,
        ERROR
    }

    static int computeNonceCiphertextFrameSize(ChunkSize chunkSize) {
        return SymmKeyEncryptionUtils.getLibsodiumSecretBoxCiphertextLength(chunkSize.getChunkSizeInBytes(), KEY_COMMITMENT);
    }

    public DecryptOutputStream(OutputStream outputStream, DeviceSymmetricKey deviceSymmetricKey) {
        this(outputStream, deviceSymmetricKey, ChunkSize.getDefaultInstance());
    }

    public DecryptOutputStream(OutputStream outputStream, DeviceSymmetricKey deviceSymmetricKey, ChunkSize chunkSize) {
        this(outputStream, deviceSymmetricKey, chunkSize, Range.getDefaultInstance());
    }

    public DecryptOutputStream(OutputStream outputStream, DeviceSymmetricKey deviceSymmetricKey, ChunkSize chunkSize, Range range) {
        this.mSingleByteWrite = new byte[]{0};
        this.mState = State.EXPECT_CIPHERTEXT_LENGTH;
        this.mOutputStream = (OutputStream) Objects.requireNonNull(outputStream, "outputStream must not be null");
        this.mDataDecryptionKey = (DeviceSymmetricKey) Objects.requireNonNull(deviceSymmetricKey, "dataDecryptionKey must not be null");
        this.mNonceCiphertextBuffer = ByteBuffer.allocate(computeNonceCiphertextFrameSize((ChunkSize) Objects.requireNonNull(chunkSize, "chunkSize must not be null")));
        this.mCiphertextLengthBuffer = ByteBuffer.allocate(4);
        this.mExpectedNextOffset = range.getStartOffset();
        this.mExpectedFinalOffset = range.getFinalOffset();
        this.mCurrentChunkOffset = -1L;
        this.mPlaintextReuse = new SymmKeyEncryption.PlaintextReuse(new byte[chunkSize.getChunkSizeInBytes()]);
    }

    @Override // java.io.OutputStream
    public synchronized void write(int i) throws IOException {
        this.mSingleByteWrite[0] = (byte) (i & 255);
        write(this.mSingleByteWrite);
    }

    @Override // java.io.OutputStream
    public synchronized void write(byte[] bArr) throws IOException {
        write(bArr, 0, bArr.length);
    }

    private int fill(byte[] bArr, int i, int i2, ByteBuffer byteBuffer) {
        int position = byteBuffer.position();
        byteBuffer.put(bArr, i, Math.min(i2, byteBuffer.remaining()));
        return byteBuffer.position() - position;
    }

    /* renamed from: com.facebook.privacy.e2ee.decryption.DecryptOutputStream$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$privacy$e2ee$decryption$DecryptOutputStream$State = new int[State.values().length];

        static {
            try {
                $SwitchMap$com$facebook$privacy$e2ee$decryption$DecryptOutputStream$State[State.EXPECT_CIPHERTEXT_LENGTH.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$privacy$e2ee$decryption$DecryptOutputStream$State[State.EXPECT_NONCE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$facebook$privacy$e2ee$decryption$DecryptOutputStream$State[State.EXPECT_CIPHERTEXT.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$facebook$privacy$e2ee$decryption$DecryptOutputStream$State[State.EXPECT_FINAL_CHUNK.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$facebook$privacy$e2ee$decryption$DecryptOutputStream$State[State.CLOSED.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$facebook$privacy$e2ee$decryption$DecryptOutputStream$State[State.DONE.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$facebook$privacy$e2ee$decryption$DecryptOutputStream$State[State.ERROR.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    private int writeChunk(byte[] bArr, int i, int i2) throws IOException {
        switch (AnonymousClass1.$SwitchMap$com$facebook$privacy$e2ee$decryption$DecryptOutputStream$State[this.mState.ordinal()]) {
            case 1:
                int fill = fill(bArr, i, i2, this.mCiphertextLengthBuffer);
                handleCiphertextLength();
                return fill;
            case 2:
                int fill2 = fill(bArr, i, Math.min(i2, this.mRemainingNonceBytesToRead), this.mNonceCiphertextBuffer);
                this.mRemainingNonceBytesToRead -= fill2;
                handleNonce();
                return fill2;
            case 3:
                int fill3 = fill(bArr, i, Math.min(i2, this.mRemainingCiphertextBytesToRead), this.mNonceCiphertextBuffer);
                this.mRemainingCiphertextBytesToRead -= fill3;
                handleCiphertext();
                return fill3;
            case 4:
                int fill4 = fill(bArr, i, Math.min(i2, this.mRemainingCiphertextBytesToRead), this.mNonceCiphertextBuffer);
                this.mRemainingCiphertextBytesToRead -= fill4;
                handleFinalChunk();
                return fill4;
            case 5:
                throw new IOException("Stream closed.");
            case 6:
                throw new DecryptionException("More data was after the expected end.");
            case 7:
                throw new DecryptionException("DecryptOutputStream in invalid state.");
            default:
                return 0;
        }
    }

    private void handleNonce() {
        if (this.mNonceCiphertextBuffer.position() == 24) {
            this.mNonceCiphertextBuffer.position(15);
            this.mCurrentChunkOffset = this.mNonceCiphertextBuffer.getLong();
            long j = this.mCurrentChunkOffset;
            if (j != this.mExpectedNextOffset) {
                this.mState = State.ERROR;
                throw new DecryptionException("Expected offset " + this.mExpectedNextOffset + " but found " + this.mCurrentChunkOffset);
            }
            Long l = this.mExpectedFinalOffset;
            if (l != null && j > l.longValue()) {
                this.mState = State.ERROR;
                throw new DecryptionException("Offset " + this.mCurrentChunkOffset + " is greater than " + this.mExpectedFinalOffset);
            }
            this.mExpectedNextOffset = (this.mCurrentChunkOffset + this.mCiphertextLength) - 56;
            if (this.mNonceCiphertextBuffer.get() == 1) {
                if (this.mCiphertextLength == 56) {
                    this.mState = State.EXPECT_FINAL_CHUNK;
                    return;
                } else {
                    this.mState = State.ERROR;
                    throw new DecryptionException("Non-minimal length final chunk. Input may be tampered with.");
                }
            }
            this.mState = State.EXPECT_CIPHERTEXT;
        }
    }

    private void handleCiphertext() throws IOException {
        if (this.mRemainingCiphertextBytesToRead == 0) {
            this.mOutputStream.write(decryptChunk(fitCiphertextChunk()));
            Long l = this.mExpectedFinalOffset;
            if (l != null && this.mCurrentChunkOffset == l.longValue()) {
                this.mState = State.DONE;
            } else {
                this.mState = State.EXPECT_CIPHERTEXT_LENGTH;
                this.mNonceCiphertextBuffer.clear();
            }
        }
    }

    private void handleFinalChunk() {
        if (this.mRemainingCiphertextBytesToRead == 0) {
            decryptChunk(fitCiphertextChunk());
            this.mState = State.DONE;
            this.mNonceCiphertextBuffer.clear();
        }
    }

    private void handleCiphertextLength() {
        if (this.mCiphertextLengthBuffer.remaining() == 0) {
            this.mCiphertextLengthBuffer.flip();
            this.mCiphertextLength = this.mCiphertextLengthBuffer.getInt();
            this.mCiphertextLengthBuffer.clear();
            int i = this.mCiphertextLength;
            if (i < 56) {
                this.mState = State.ERROR;
                throw new DecryptionException("Read invalid ciphertext length. Must be 56 or greater.");
            }
            if (i > this.mNonceCiphertextBuffer.array().length) {
                this.mState = State.ERROR;
                throw new DecryptionException(ExceptionMessages.tooSmallChunkSize(this.mCiphertextLength));
            }
            this.mState = State.EXPECT_NONCE;
            this.mRemainingNonceBytesToRead = 24;
            this.mRemainingCiphertextBytesToRead = this.mCiphertextLength - 24;
        }
    }

    private byte[] fitCiphertextChunk() {
        if (this.mNonceCiphertextBuffer.hasRemaining()) {
            return Arrays.copyOfRange(this.mNonceCiphertextBuffer.array(), 0, this.mNonceCiphertextBuffer.position());
        }
        return this.mNonceCiphertextBuffer.array();
    }

    private byte[] decryptChunk(byte[] bArr) {
        try {
            return SymmKeyEncryption.symmKeyDecrypt(this.mDataDecryptionKey.getVersion(), this.mPlaintextReuse, bArr, this.mDataDecryptionKey.getSecretKey(), KEY_COMMITMENT);
        } catch (SymmKeyEncryptionException e) {
            this.mState = State.ERROR;
            throw new DecryptionException("Failed to decrypt chunk", e);
        }
    }

    @Override // java.io.OutputStream
    public synchronized void write(byte[] bArr, int i, int i2) throws IOException {
        while (i2 > 0) {
            int writeChunk = writeChunk(bArr, i, i2);
            i += writeChunk;
            i2 -= writeChunk;
        }
    }

    @Override // java.io.OutputStream, java.io.Flushable
    public synchronized void flush() throws IOException {
        this.mOutputStream.flush();
    }

    @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
    public synchronized void close() throws IOException {
        try {
            this.mOutputStream.close();
            if (this.mState.equals(State.ERROR)) {
                return;
            }
            if (this.mState.equals(State.CLOSED)) {
                return;
            }
            if (this.mState.equals(State.DONE)) {
            } else {
                throw new DecryptionException("End of expected stream not processed.");
            }
        } finally {
            this.mState = State.CLOSED;
        }
    }

    static class ExceptionMessages {
        static final String END_OF_STREAM_NOT_PROCESSED = "End of expected stream not processed.";

        ExceptionMessages() {
        }

        static String tooSmallChunkSize(int i) {
            return "Read ciphertext length that is too large: " + i + " bytes. Input may be tampered with, offset may be wrong,  or the chunkSize provided to DecryptOutputStream may need to be increased.";
        }
    }
}
