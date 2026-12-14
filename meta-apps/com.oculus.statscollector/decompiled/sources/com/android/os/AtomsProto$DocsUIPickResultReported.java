package com.android.os;

import android.stats.docsui.MimeType;
import android.stats.docsui.Root;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$DocsUIPickResultReported extends GeneratedMessageLite<AtomsProto$DocsUIPickResultReported, Builder> implements AtomsProto$DocsUIPickResultReportedOrBuilder {
    private static final AtomsProto$DocsUIPickResultReported DEFAULT_INSTANCE = new AtomsProto$DocsUIPickResultReported();
    private static volatile Parser<AtomsProto$DocsUIPickResultReported> PARSER;
    private int bitField0_;
    private int totalActionCount_ = 0;
    private long durationMillis_ = 0;
    private int fileCount_ = 0;
    private boolean isSearching_ = false;
    private int pickedFrom_ = 0;
    private int mimeType_ = 0;
    private int repeatedlyPickTimes_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$DocsUIPickResultReported, Builder> implements AtomsProto$DocsUIPickResultReportedOrBuilder {
        private Builder() {
            super(AtomsProto$DocsUIPickResultReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$DocsUIPickResultReported() {
    }

    public static Parser<AtomsProto$DocsUIPickResultReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$DocsUIPickResultReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$DocsUIPickResultReported atomsProto$DocsUIPickResultReported = (AtomsProto$DocsUIPickResultReported) obj2;
                this.totalActionCount_ = visitor.visitInt(hasTotalActionCount(), this.totalActionCount_, atomsProto$DocsUIPickResultReported.hasTotalActionCount(), atomsProto$DocsUIPickResultReported.totalActionCount_);
                this.durationMillis_ = visitor.visitLong(hasDurationMillis(), this.durationMillis_, atomsProto$DocsUIPickResultReported.hasDurationMillis(), atomsProto$DocsUIPickResultReported.durationMillis_);
                this.fileCount_ = visitor.visitInt(hasFileCount(), this.fileCount_, atomsProto$DocsUIPickResultReported.hasFileCount(), atomsProto$DocsUIPickResultReported.fileCount_);
                this.isSearching_ = visitor.visitBoolean(hasIsSearching(), this.isSearching_, atomsProto$DocsUIPickResultReported.hasIsSearching(), atomsProto$DocsUIPickResultReported.isSearching_);
                this.pickedFrom_ = visitor.visitInt(hasPickedFrom(), this.pickedFrom_, atomsProto$DocsUIPickResultReported.hasPickedFrom(), atomsProto$DocsUIPickResultReported.pickedFrom_);
                this.mimeType_ = visitor.visitInt(hasMimeType(), this.mimeType_, atomsProto$DocsUIPickResultReported.hasMimeType(), atomsProto$DocsUIPickResultReported.mimeType_);
                this.repeatedlyPickTimes_ = visitor.visitInt(hasRepeatedlyPickTimes(), this.repeatedlyPickTimes_, atomsProto$DocsUIPickResultReported.hasRepeatedlyPickTimes(), atomsProto$DocsUIPickResultReported.repeatedlyPickTimes_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$DocsUIPickResultReported.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag == 8) {
                                    this.bitField0_ |= 1;
                                    this.totalActionCount_ = codedInputStream.readInt32();
                                } else if (readTag == 16) {
                                    this.bitField0_ |= 2;
                                    this.durationMillis_ = codedInputStream.readInt64();
                                } else if (readTag == 24) {
                                    this.bitField0_ |= 4;
                                    this.fileCount_ = codedInputStream.readInt32();
                                } else if (readTag == 32) {
                                    this.bitField0_ |= 8;
                                    this.isSearching_ = codedInputStream.readBool();
                                } else if (readTag == 40) {
                                    int readEnum = codedInputStream.readEnum();
                                    if (Root.forNumber(readEnum) == null) {
                                        super.mergeVarintField(5, readEnum);
                                    } else {
                                        this.bitField0_ |= 16;
                                        this.pickedFrom_ = readEnum;
                                    }
                                } else if (readTag == 48) {
                                    int readEnum2 = codedInputStream.readEnum();
                                    if (MimeType.forNumber(readEnum2) == null) {
                                        super.mergeVarintField(6, readEnum2);
                                    } else {
                                        this.bitField0_ |= 32;
                                        this.mimeType_ = readEnum2;
                                    }
                                } else if (readTag == 56) {
                                    this.bitField0_ |= 64;
                                    this.repeatedlyPickTimes_ = codedInputStream.readInt32();
                                } else if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            }
                            z = true;
                        } catch (IOException e) {
                            throw new RuntimeException(new InvalidProtocolBufferException(e.getMessage()).setUnfinishedMessage(this));
                        }
                    } catch (InvalidProtocolBufferException e2) {
                        throw new RuntimeException(e2.setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$DocsUIPickResultReported.class) {
                        if (PARSER == null) {
                            PARSER = new GeneratedMessageLite.DefaultInstanceBasedParser(DEFAULT_INSTANCE);
                        }
                    }
                }
                return PARSER;
            default:
                throw new UnsupportedOperationException();
        }
        return DEFAULT_INSTANCE;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.totalActionCount_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeInt64Size(2, this.durationMillis_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeInt32Size(3, this.fileCount_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeBoolSize(4, this.isSearching_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeEnumSize(5, this.pickedFrom_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeEnumSize(6, this.mimeType_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeInt32Size(7, this.repeatedlyPickTimes_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasDurationMillis() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasFileCount() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasIsSearching() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasMimeType() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasPickedFrom() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasRepeatedlyPickTimes() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasTotalActionCount() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.totalActionCount_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.durationMillis_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.fileCount_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeBool(4, this.isSearching_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeEnum(5, this.pickedFrom_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeEnum(6, this.mimeType_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.repeatedlyPickTimes_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
