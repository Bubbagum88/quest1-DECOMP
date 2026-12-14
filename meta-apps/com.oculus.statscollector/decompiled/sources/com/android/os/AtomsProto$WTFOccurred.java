package com.android.os;

import android.server.ErrorSource;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$WTFOccurred extends GeneratedMessageLite<AtomsProto$WTFOccurred, Builder> implements AtomsProto$WTFOccurredOrBuilder {
    private static final AtomsProto$WTFOccurred DEFAULT_INSTANCE = new AtomsProto$WTFOccurred();
    private static volatile Parser<AtomsProto$WTFOccurred> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private String tag_ = "";
    private String processName_ = "";
    private int pid_ = 0;
    private int errorSource_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$WTFOccurred, Builder> implements AtomsProto$WTFOccurredOrBuilder {
        private Builder() {
            super(AtomsProto$WTFOccurred.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$WTFOccurred() {
    }

    public static Parser<AtomsProto$WTFOccurred> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$WTFOccurred();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$WTFOccurred atomsProto$WTFOccurred = (AtomsProto$WTFOccurred) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$WTFOccurred.hasUid(), atomsProto$WTFOccurred.uid_);
                this.tag_ = visitor.visitString(hasTag(), this.tag_, atomsProto$WTFOccurred.hasTag(), atomsProto$WTFOccurred.tag_);
                this.processName_ = visitor.visitString(hasProcessName(), this.processName_, atomsProto$WTFOccurred.hasProcessName(), atomsProto$WTFOccurred.processName_);
                this.pid_ = visitor.visitInt(hasPid(), this.pid_, atomsProto$WTFOccurred.hasPid(), atomsProto$WTFOccurred.pid_);
                this.errorSource_ = visitor.visitInt(hasErrorSource(), this.errorSource_, atomsProto$WTFOccurred.hasErrorSource(), atomsProto$WTFOccurred.errorSource_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$WTFOccurred.bitField0_;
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
                                    this.uid_ = codedInputStream.readInt32();
                                } else if (readTag == 18) {
                                    String readString = codedInputStream.readString();
                                    this.bitField0_ |= 2;
                                    this.tag_ = readString;
                                } else if (readTag == 26) {
                                    String readString2 = codedInputStream.readString();
                                    this.bitField0_ |= 4;
                                    this.processName_ = readString2;
                                } else if (readTag == 32) {
                                    this.bitField0_ |= 8;
                                    this.pid_ = codedInputStream.readSInt32();
                                } else if (readTag == 40) {
                                    int readEnum = codedInputStream.readEnum();
                                    if (ErrorSource.forNumber(readEnum) == null) {
                                        super.mergeVarintField(5, readEnum);
                                    } else {
                                        this.bitField0_ |= 16;
                                        this.errorSource_ = readEnum;
                                    }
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
                    synchronized (AtomsProto$WTFOccurred.class) {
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

    public String getProcessName() {
        return this.processName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.uid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getTag());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeStringSize(3, getProcessName());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeSInt32Size(4, this.pid_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeEnumSize(5, this.errorSource_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getTag() {
        return this.tag_;
    }

    public boolean hasErrorSource() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasPid() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasProcessName() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasTag() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasUid() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.uid_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getTag());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getProcessName());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeSInt32(4, this.pid_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeEnum(5, this.errorSource_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
