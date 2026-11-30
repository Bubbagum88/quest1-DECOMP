package com.oculus.android.exoplayer2.extractor.mkv;

import com.oculus.android.exoplayer2.ParserException;
import com.oculus.android.exoplayer2.extractor.ExtractorInput;
import com.oculus.android.exoplayer2.util.Assertions;
import java.io.IOException;
import java.util.Stack;

/* loaded from: classes.dex */
public class DefaultEbmlReader implements EbmlReader {
    protected long elementContentSize;
    protected int elementId;
    protected int elementState;
    protected EbmlReaderOutput output;
    private final byte[] scratch = new byte[8];
    private final Stack<MasterElement> masterElementsStack = new Stack<>();
    private final VarintReader varintReader = new VarintReader();

    @Override // com.oculus.android.exoplayer2.extractor.mkv.EbmlReader
    public final void init(EbmlReaderOutput ebmlReaderOutput) {
        this.output = ebmlReaderOutput;
    }

    @Override // com.oculus.android.exoplayer2.extractor.mkv.EbmlReader
    public final void reset() {
        this.elementState = 0;
        this.masterElementsStack.clear();
        this.varintReader.reset();
    }

    @Override // com.oculus.android.exoplayer2.extractor.mkv.EbmlReader
    public boolean read(ExtractorInput extractorInput) throws InterruptedException, IOException {
        double dLongBitsToDouble;
        int unsignedVarintLength;
        int iAssembleVarint;
        byte b = 0;
        Assertions.checkState(this.output != null);
        while (true) {
            if (!this.masterElementsStack.isEmpty() && extractorInput.getPosition() >= this.masterElementsStack.peek().elementEndPosition) {
                this.output.endMasterElement(this.masterElementsStack.pop().elementId);
                return true;
            }
            if (this.elementState == 0) {
                long unsignedVarint = this.varintReader.readUnsignedVarint(extractorInput, true, false, 4);
                if (unsignedVarint == -2) {
                    extractorInput.resetPeekPosition();
                    while (true) {
                        extractorInput.peekFully(this.scratch, 0, 4);
                        unsignedVarintLength = VarintReader.parseUnsignedVarintLength(this.scratch[0]);
                        if (unsignedVarintLength != -1 && unsignedVarintLength <= 4) {
                            iAssembleVarint = (int) VarintReader.assembleVarint(this.scratch, unsignedVarintLength, false);
                            if (this.output.isLevel1Element(iAssembleVarint)) {
                                break;
                            }
                        }
                        extractorInput.skipFully(1);
                    }
                    extractorInput.skipFully(unsignedVarintLength);
                    unsignedVarint = iAssembleVarint;
                }
                if (unsignedVarint == -1) {
                    return false;
                }
                this.elementId = (int) unsignedVarint;
                this.elementState = 1;
            }
            if (this.elementState == 1) {
                this.elementContentSize = this.varintReader.readUnsignedVarint(extractorInput, false, true, 8);
                this.elementState = 2;
            }
            int elementType = this.output.getElementType(this.elementId);
            if (elementType != 0) {
                if (elementType == 1) {
                    long position = extractorInput.getPosition();
                    this.masterElementsStack.add(new MasterElement(this.elementId, this.elementContentSize + position, b));
                    this.output.startMasterElement(this.elementId, position, this.elementContentSize);
                    this.elementState = 0;
                    return true;
                }
                if (elementType == 2) {
                    long j = this.elementContentSize;
                    if (j > 8) {
                        throw new ParserException("Invalid integer size: " + this.elementContentSize);
                    }
                    this.output.integerElement(this.elementId, readInteger(extractorInput, (int) j));
                    this.elementState = 0;
                    return true;
                }
                if (elementType == 3) {
                    long j2 = this.elementContentSize;
                    if (j2 > 2147483647L) {
                        throw new ParserException("String element size: " + this.elementContentSize);
                    }
                    this.output.stringElement(this.elementId, readString(extractorInput, (int) j2));
                    this.elementState = 0;
                    return true;
                }
                if (elementType == 4) {
                    this.output.binaryElement(this.elementId, (int) this.elementContentSize, extractorInput);
                    this.elementState = 0;
                    return true;
                }
                if (elementType == 5) {
                    long j3 = this.elementContentSize;
                    if (j3 != 4 && j3 != 8) {
                        throw new ParserException("Invalid float size: " + this.elementContentSize);
                    }
                    EbmlReaderOutput ebmlReaderOutput = this.output;
                    int i = this.elementId;
                    int i2 = (int) this.elementContentSize;
                    long integer = readInteger(extractorInput, i2);
                    if (i2 == 4) {
                        dLongBitsToDouble = Float.intBitsToFloat((int) integer);
                    } else {
                        dLongBitsToDouble = Double.longBitsToDouble(integer);
                    }
                    ebmlReaderOutput.floatElement(i, dLongBitsToDouble);
                    this.elementState = 0;
                    return true;
                }
                throw new ParserException("Invalid element type " + elementType);
            }
            extractorInput.skipFully((int) this.elementContentSize);
            this.elementState = 0;
        }
    }

    private long readInteger(ExtractorInput extractorInput, int i) throws InterruptedException, IOException {
        extractorInput.readFully(this.scratch, 0, i);
        long j = 0;
        for (int i2 = 0; i2 < i; i2++) {
            j = (j << 8) | (this.scratch[i2] & 255);
        }
        return j;
    }

    private static String readString(ExtractorInput extractorInput, int i) throws InterruptedException, IOException {
        if (i == 0) {
            return "";
        }
        byte[] bArr = new byte[i];
        extractorInput.readFully(bArr, 0, i);
        while (i > 0 && bArr[i - 1] == 0) {
            i--;
        }
        return new String(bArr, 0, i);
    }

    static final class MasterElement {
        final long elementEndPosition;
        final int elementId;

        /* synthetic */ MasterElement(int i, long j, byte b) {
            this(i, j);
        }

        private MasterElement(int i, long j) {
            this.elementId = i;
            this.elementEndPosition = j;
        }
    }
}
