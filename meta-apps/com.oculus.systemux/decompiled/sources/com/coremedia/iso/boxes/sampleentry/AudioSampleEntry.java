package com.coremedia.iso.boxes.sampleentry;

import com.coremedia.iso.BoxParser;
import com.coremedia.iso.IsoTypeReader;
import com.coremedia.iso.IsoTypeWriter;
import com.coremedia.iso.boxes.Box;
import com.coremedia.iso.boxes.Container;
import com.googlecode.mp4parser.DataSource;
import com.googlecode.mp4parser.util.CastUtils;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.channels.WritableByteChannel;

/* loaded from: classes2.dex */
public final class AudioSampleEntry extends AbstractSampleEntry {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    public static final String TYPE1 = "samr";
    public static final String TYPE10 = "mlpa";
    public static final String TYPE11 = "dtsl";
    public static final String TYPE12 = "dtsh";
    public static final String TYPE13 = "dtse";
    public static final String TYPE2 = "sawb";
    public static final String TYPE3 = "mp4a";
    public static final String TYPE4 = "drms";
    public static final String TYPE5 = "alac";
    public static final String TYPE7 = "owma";
    public static final String TYPE8 = "ac-3";
    public static final String TYPE9 = "ec-3";
    public static final String TYPE_ENCRYPTED = "enca";
    private long bytesPerFrame;
    private long bytesPerPacket;
    private long bytesPerSample;
    private int channelCount;
    private int compressionId;
    private int packetSize;
    private int reserved1;
    private long reserved2;
    private long sampleRate;
    private int sampleSize;
    private long samplesPerPacket;
    private int soundVersion;
    private byte[] soundVersion2Data;

    public AudioSampleEntry(String str) {
        super(str);
    }

    public void setType(String str) {
        this.type = str;
    }

    public int getChannelCount() {
        return this.channelCount;
    }

    public int getSampleSize() {
        return this.sampleSize;
    }

    public long getSampleRate() {
        return this.sampleRate;
    }

    public int getSoundVersion() {
        return this.soundVersion;
    }

    public int getCompressionId() {
        return this.compressionId;
    }

    public int getPacketSize() {
        return this.packetSize;
    }

    public long getSamplesPerPacket() {
        return this.samplesPerPacket;
    }

    public long getBytesPerPacket() {
        return this.bytesPerPacket;
    }

    public long getBytesPerFrame() {
        return this.bytesPerFrame;
    }

    public long getBytesPerSample() {
        return this.bytesPerSample;
    }

    public byte[] getSoundVersion2Data() {
        return this.soundVersion2Data;
    }

    public int getReserved1() {
        return this.reserved1;
    }

    public long getReserved2() {
        return this.reserved2;
    }

    public void setChannelCount(int i) {
        this.channelCount = i;
    }

    public void setSampleSize(int i) {
        this.sampleSize = i;
    }

    public void setSampleRate(long j) {
        this.sampleRate = j;
    }

    public void setSoundVersion(int i) {
        this.soundVersion = i;
    }

    public void setCompressionId(int i) {
        this.compressionId = i;
    }

    public void setPacketSize(int i) {
        this.packetSize = i;
    }

    public void setSamplesPerPacket(long j) {
        this.samplesPerPacket = j;
    }

    public void setBytesPerPacket(long j) {
        this.bytesPerPacket = j;
    }

    public void setBytesPerFrame(long j) {
        this.bytesPerFrame = j;
    }

    public void setBytesPerSample(long j) {
        this.bytesPerSample = j;
    }

    public void setReserved1(int i) {
        this.reserved1 = i;
    }

    public void setReserved2(long j) {
        this.reserved2 = j;
    }

    public void setSoundVersion2Data(byte[] bArr) {
        this.soundVersion2Data = bArr;
    }

    @Override // com.coremedia.iso.boxes.sampleentry.AbstractSampleEntry, com.googlecode.mp4parser.AbstractContainerBox, com.coremedia.iso.boxes.Box
    public void parse(DataSource dataSource, ByteBuffer byteBuffer, long j, BoxParser boxParser) throws IOException {
        ByteBuffer byteBufferAllocate = ByteBuffer.allocate(28);
        dataSource.read(byteBufferAllocate);
        byteBufferAllocate.position(6);
        this.dataReferenceIndex = IsoTypeReader.readUInt16(byteBufferAllocate);
        this.soundVersion = IsoTypeReader.readUInt16(byteBufferAllocate);
        this.reserved1 = IsoTypeReader.readUInt16(byteBufferAllocate);
        this.reserved2 = IsoTypeReader.readUInt32(byteBufferAllocate);
        this.channelCount = IsoTypeReader.readUInt16(byteBufferAllocate);
        this.sampleSize = IsoTypeReader.readUInt16(byteBufferAllocate);
        this.compressionId = IsoTypeReader.readUInt16(byteBufferAllocate);
        this.packetSize = IsoTypeReader.readUInt16(byteBufferAllocate);
        this.sampleRate = IsoTypeReader.readUInt32(byteBufferAllocate);
        if (!this.type.equals(TYPE10)) {
            this.sampleRate >>>= 16;
        }
        if (this.soundVersion == 1) {
            ByteBuffer byteBufferAllocate2 = ByteBuffer.allocate(16);
            dataSource.read(byteBufferAllocate2);
            byteBufferAllocate2.rewind();
            this.samplesPerPacket = IsoTypeReader.readUInt32(byteBufferAllocate2);
            this.bytesPerPacket = IsoTypeReader.readUInt32(byteBufferAllocate2);
            this.bytesPerFrame = IsoTypeReader.readUInt32(byteBufferAllocate2);
            this.bytesPerSample = IsoTypeReader.readUInt32(byteBufferAllocate2);
        }
        if (this.soundVersion == 2) {
            ByteBuffer byteBufferAllocate3 = ByteBuffer.allocate(36);
            dataSource.read(byteBufferAllocate3);
            byteBufferAllocate3.rewind();
            this.samplesPerPacket = IsoTypeReader.readUInt32(byteBufferAllocate3);
            this.bytesPerPacket = IsoTypeReader.readUInt32(byteBufferAllocate3);
            this.bytesPerFrame = IsoTypeReader.readUInt32(byteBufferAllocate3);
            this.bytesPerSample = IsoTypeReader.readUInt32(byteBufferAllocate3);
            this.soundVersion2Data = new byte[20];
            byteBufferAllocate3.get(this.soundVersion2Data);
        }
        if (TYPE7.equals(this.type)) {
            System.err.println(TYPE7);
            final long j2 = ((j - 28) - (this.soundVersion != 1 ? 0 : 16)) - (this.soundVersion != 2 ? 0 : 36);
            final ByteBuffer byteBufferAllocate4 = ByteBuffer.allocate(CastUtils.l2i(j2));
            dataSource.read(byteBufferAllocate4);
            addBox(new Box() { // from class: com.coremedia.iso.boxes.sampleentry.AudioSampleEntry.1
                @Override // com.coremedia.iso.boxes.Box
                public long getOffset() {
                    return 0L;
                }

                @Override // com.coremedia.iso.boxes.Box
                public String getType() {
                    return "----";
                }

                @Override // com.coremedia.iso.boxes.Box
                public Container getParent() {
                    return AudioSampleEntry.this;
                }

                @Override // com.coremedia.iso.boxes.Box
                public void setParent(Container container) {
                    if (!AudioSampleEntry.$assertionsDisabled && container != AudioSampleEntry.this) {
                        throw new AssertionError("you cannot diswown this special box");
                    }
                }

                @Override // com.coremedia.iso.boxes.Box
                public long getSize() {
                    return j2;
                }

                @Override // com.coremedia.iso.boxes.Box
                public void getBox(WritableByteChannel writableByteChannel) throws IOException {
                    byteBufferAllocate4.rewind();
                    writableByteChannel.write(byteBufferAllocate4);
                }

                @Override // com.coremedia.iso.boxes.Box
                public void parse(DataSource dataSource2, ByteBuffer byteBuffer2, long j3, BoxParser boxParser2) throws IOException {
                    throw new RuntimeException("NotImplemented");
                }
            });
            return;
        }
        initContainer(dataSource, ((j - 28) - (this.soundVersion != 1 ? 0 : 16)) - (this.soundVersion != 2 ? 0 : 36), boxParser);
    }

    @Override // com.coremedia.iso.boxes.sampleentry.AbstractSampleEntry, com.googlecode.mp4parser.AbstractContainerBox, com.coremedia.iso.boxes.Box
    public void getBox(WritableByteChannel writableByteChannel) throws IOException {
        writableByteChannel.write(getHeader());
        ByteBuffer byteBufferAllocate = ByteBuffer.allocate((this.soundVersion == 1 ? 16 : 0) + 28 + (this.soundVersion == 2 ? 36 : 0));
        byteBufferAllocate.position(6);
        IsoTypeWriter.writeUInt16(byteBufferAllocate, this.dataReferenceIndex);
        IsoTypeWriter.writeUInt16(byteBufferAllocate, this.soundVersion);
        IsoTypeWriter.writeUInt16(byteBufferAllocate, this.reserved1);
        IsoTypeWriter.writeUInt32(byteBufferAllocate, this.reserved2);
        IsoTypeWriter.writeUInt16(byteBufferAllocate, this.channelCount);
        IsoTypeWriter.writeUInt16(byteBufferAllocate, this.sampleSize);
        IsoTypeWriter.writeUInt16(byteBufferAllocate, this.compressionId);
        IsoTypeWriter.writeUInt16(byteBufferAllocate, this.packetSize);
        if (this.type.equals(TYPE10)) {
            IsoTypeWriter.writeUInt32(byteBufferAllocate, getSampleRate());
        } else {
            IsoTypeWriter.writeUInt32(byteBufferAllocate, getSampleRate() << 16);
        }
        if (this.soundVersion == 1) {
            IsoTypeWriter.writeUInt32(byteBufferAllocate, this.samplesPerPacket);
            IsoTypeWriter.writeUInt32(byteBufferAllocate, this.bytesPerPacket);
            IsoTypeWriter.writeUInt32(byteBufferAllocate, this.bytesPerFrame);
            IsoTypeWriter.writeUInt32(byteBufferAllocate, this.bytesPerSample);
        }
        if (this.soundVersion == 2) {
            IsoTypeWriter.writeUInt32(byteBufferAllocate, this.samplesPerPacket);
            IsoTypeWriter.writeUInt32(byteBufferAllocate, this.bytesPerPacket);
            IsoTypeWriter.writeUInt32(byteBufferAllocate, this.bytesPerFrame);
            IsoTypeWriter.writeUInt32(byteBufferAllocate, this.bytesPerSample);
            byteBufferAllocate.put(this.soundVersion2Data);
        }
        writableByteChannel.write((ByteBuffer) byteBufferAllocate.rewind());
        writeContainer(writableByteChannel);
    }

    @Override // com.googlecode.mp4parser.AbstractContainerBox, com.coremedia.iso.boxes.Box
    public long getSize() {
        int i = 16;
        long containerSize = (this.soundVersion == 1 ? 16 : 0) + 28 + (this.soundVersion == 2 ? 36 : 0) + getContainerSize();
        if (!this.largeBox && 8 + containerSize < 4294967296L) {
            i = 8;
        }
        return containerSize + i;
    }

    @Override // com.googlecode.mp4parser.BasicContainer
    public String toString() {
        return "AudioSampleEntry{bytesPerSample=" + this.bytesPerSample + ", bytesPerFrame=" + this.bytesPerFrame + ", bytesPerPacket=" + this.bytesPerPacket + ", samplesPerPacket=" + this.samplesPerPacket + ", packetSize=" + this.packetSize + ", compressionId=" + this.compressionId + ", soundVersion=" + this.soundVersion + ", sampleRate=" + this.sampleRate + ", sampleSize=" + this.sampleSize + ", channelCount=" + this.channelCount + ", boxes=" + getBoxes() + '}';
    }
}
