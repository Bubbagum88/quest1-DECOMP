package com.googlecode.mp4parser.boxes.apple;

import com.coremedia.iso.BoxParser;
import com.coremedia.iso.IsoTypeReader;
import com.coremedia.iso.IsoTypeWriter;
import com.coremedia.iso.boxes.Box;
import com.coremedia.iso.boxes.sampleentry.AbstractSampleEntry;
import com.googlecode.mp4parser.DataSource;
import com.googlecode.mp4parser.util.CastUtils;
import com.oculus.common.controllers.calibration.IThumbstickCalibration;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.channels.WritableByteChannel;
import java.util.List;

/* loaded from: classes2.dex */
public class QuicktimeTextSampleEntry extends AbstractSampleEntry {
    public static final String TYPE = "text";
    int backgroundB;
    int backgroundG;
    int backgroundR;
    int dataReferenceIndex;
    long defaultTextBox;
    int displayFlags;
    short fontFace;
    String fontName;
    short fontNumber;
    int foregroundB;
    int foregroundG;
    int foregroundR;
    long reserved1;
    byte reserved2;
    short reserved3;
    int textJustification;

    public QuicktimeTextSampleEntry() {
        super("text");
        this.foregroundR = IThumbstickCalibration.RangeCalibration.MAX_VALUE;
        this.foregroundG = IThumbstickCalibration.RangeCalibration.MAX_VALUE;
        this.foregroundB = IThumbstickCalibration.RangeCalibration.MAX_VALUE;
        this.fontName = "";
    }

    @Override // com.coremedia.iso.boxes.sampleentry.AbstractSampleEntry, com.googlecode.mp4parser.AbstractContainerBox, com.coremedia.iso.boxes.Box
    public void parse(DataSource dataSource, ByteBuffer byteBuffer, long j, BoxParser boxParser) throws IOException {
        ByteBuffer byteBufferAllocate = ByteBuffer.allocate(CastUtils.l2i(j));
        dataSource.read(byteBufferAllocate);
        byteBufferAllocate.position(6);
        this.dataReferenceIndex = IsoTypeReader.readUInt16(byteBufferAllocate);
        this.displayFlags = byteBufferAllocate.getInt();
        this.textJustification = byteBufferAllocate.getInt();
        this.backgroundR = IsoTypeReader.readUInt16(byteBufferAllocate);
        this.backgroundG = IsoTypeReader.readUInt16(byteBufferAllocate);
        this.backgroundB = IsoTypeReader.readUInt16(byteBufferAllocate);
        this.defaultTextBox = IsoTypeReader.readUInt64(byteBufferAllocate);
        this.reserved1 = IsoTypeReader.readUInt64(byteBufferAllocate);
        this.fontNumber = byteBufferAllocate.getShort();
        this.fontFace = byteBufferAllocate.getShort();
        this.reserved2 = byteBufferAllocate.get();
        this.reserved3 = byteBufferAllocate.getShort();
        this.foregroundR = IsoTypeReader.readUInt16(byteBufferAllocate);
        this.foregroundG = IsoTypeReader.readUInt16(byteBufferAllocate);
        this.foregroundB = IsoTypeReader.readUInt16(byteBufferAllocate);
        if (byteBufferAllocate.remaining() > 0) {
            byte[] bArr = new byte[IsoTypeReader.readUInt8(byteBufferAllocate)];
            byteBufferAllocate.get(bArr);
            this.fontName = new String(bArr);
            return;
        }
        this.fontName = null;
    }

    @Override // com.googlecode.mp4parser.BasicContainer, com.coremedia.iso.boxes.Container
    public void setBoxes(List<Box> list) {
        throw new RuntimeException("QuicktimeTextSampleEntries may not have child boxes");
    }

    @Override // com.googlecode.mp4parser.BasicContainer
    public void addBox(Box box) {
        throw new RuntimeException("QuicktimeTextSampleEntries may not have child boxes");
    }

    @Override // com.coremedia.iso.boxes.sampleentry.AbstractSampleEntry, com.googlecode.mp4parser.AbstractContainerBox, com.coremedia.iso.boxes.Box
    public void getBox(WritableByteChannel writableByteChannel) throws IOException {
        writableByteChannel.write(getHeader());
        String str = this.fontName;
        ByteBuffer byteBufferAllocate = ByteBuffer.allocate((str != null ? str.length() : 0) + 52);
        byteBufferAllocate.position(6);
        IsoTypeWriter.writeUInt16(byteBufferAllocate, this.dataReferenceIndex);
        byteBufferAllocate.putInt(this.displayFlags);
        byteBufferAllocate.putInt(this.textJustification);
        IsoTypeWriter.writeUInt16(byteBufferAllocate, this.backgroundR);
        IsoTypeWriter.writeUInt16(byteBufferAllocate, this.backgroundG);
        IsoTypeWriter.writeUInt16(byteBufferAllocate, this.backgroundB);
        IsoTypeWriter.writeUInt64(byteBufferAllocate, this.defaultTextBox);
        IsoTypeWriter.writeUInt64(byteBufferAllocate, this.reserved1);
        byteBufferAllocate.putShort(this.fontNumber);
        byteBufferAllocate.putShort(this.fontFace);
        byteBufferAllocate.put(this.reserved2);
        byteBufferAllocate.putShort(this.reserved3);
        IsoTypeWriter.writeUInt16(byteBufferAllocate, this.foregroundR);
        IsoTypeWriter.writeUInt16(byteBufferAllocate, this.foregroundG);
        IsoTypeWriter.writeUInt16(byteBufferAllocate, this.foregroundB);
        String str2 = this.fontName;
        if (str2 != null) {
            IsoTypeWriter.writeUInt8(byteBufferAllocate, str2.length());
            byteBufferAllocate.put(this.fontName.getBytes());
        }
        writableByteChannel.write((ByteBuffer) byteBufferAllocate.rewind());
    }

    @Override // com.googlecode.mp4parser.AbstractContainerBox, com.coremedia.iso.boxes.Box
    public long getSize() {
        long containerSize = getContainerSize() + 52 + (this.fontName != null ? r2.length() : 0);
        return containerSize + ((this.largeBox || 8 + containerSize >= 4294967296L) ? 16 : 8);
    }

    public int getDisplayFlags() {
        return this.displayFlags;
    }

    public void setDisplayFlags(int i) {
        this.displayFlags = i;
    }

    public int getTextJustification() {
        return this.textJustification;
    }

    public void setTextJustification(int i) {
        this.textJustification = i;
    }

    public int getBackgroundR() {
        return this.backgroundR;
    }

    public void setBackgroundR(int i) {
        this.backgroundR = i;
    }

    public int getBackgroundG() {
        return this.backgroundG;
    }

    public void setBackgroundG(int i) {
        this.backgroundG = i;
    }

    public int getBackgroundB() {
        return this.backgroundB;
    }

    public void setBackgroundB(int i) {
        this.backgroundB = i;
    }

    public long getDefaultTextBox() {
        return this.defaultTextBox;
    }

    public void setDefaultTextBox(long j) {
        this.defaultTextBox = j;
    }

    public long getReserved1() {
        return this.reserved1;
    }

    public void setReserved1(long j) {
        this.reserved1 = j;
    }

    public short getFontNumber() {
        return this.fontNumber;
    }

    public void setFontNumber(short s) {
        this.fontNumber = s;
    }

    public short getFontFace() {
        return this.fontFace;
    }

    public void setFontFace(short s) {
        this.fontFace = s;
    }

    public byte getReserved2() {
        return this.reserved2;
    }

    public void setReserved2(byte b) {
        this.reserved2 = b;
    }

    public short getReserved3() {
        return this.reserved3;
    }

    public void setReserved3(short s) {
        this.reserved3 = s;
    }

    public int getForegroundR() {
        return this.foregroundR;
    }

    public void setForegroundR(int i) {
        this.foregroundR = i;
    }

    public int getForegroundG() {
        return this.foregroundG;
    }

    public void setForegroundG(int i) {
        this.foregroundG = i;
    }

    public int getForegroundB() {
        return this.foregroundB;
    }

    public void setForegroundB(int i) {
        this.foregroundB = i;
    }

    public String getFontName() {
        return this.fontName;
    }

    public void setFontName(String str) {
        this.fontName = str;
    }
}
