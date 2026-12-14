package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$SubsystemSleepState extends GeneratedMessageLite<AtomsProto$SubsystemSleepState, Builder> implements AtomsProto$SubsystemSleepStateOrBuilder {
    private static final AtomsProto$SubsystemSleepState DEFAULT_INSTANCE = new AtomsProto$SubsystemSleepState();
    private static volatile Parser<AtomsProto$SubsystemSleepState> PARSER;
    private int bitField0_;
    private String subsystemName_ = "";
    private String subname_ = "";
    private long count_ = 0;
    private long timeMillis_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$SubsystemSleepState, Builder> implements AtomsProto$SubsystemSleepStateOrBuilder {
        private Builder() {
            super(AtomsProto$SubsystemSleepState.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$SubsystemSleepState() {
    }

    public static Parser<AtomsProto$SubsystemSleepState> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$SubsystemSleepState();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$SubsystemSleepState atomsProto$SubsystemSleepState = (AtomsProto$SubsystemSleepState) obj2;
                this.subsystemName_ = visitor.visitString(hasSubsystemName(), this.subsystemName_, atomsProto$SubsystemSleepState.hasSubsystemName(), atomsProto$SubsystemSleepState.subsystemName_);
                this.subname_ = visitor.visitString(hasSubname(), this.subname_, atomsProto$SubsystemSleepState.hasSubname(), atomsProto$SubsystemSleepState.subname_);
                this.count_ = visitor.visitLong(hasCount(), this.count_, atomsProto$SubsystemSleepState.hasCount(), atomsProto$SubsystemSleepState.count_);
                this.timeMillis_ = visitor.visitLong(hasTimeMillis(), this.timeMillis_, atomsProto$SubsystemSleepState.hasTimeMillis(), atomsProto$SubsystemSleepState.timeMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$SubsystemSleepState.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 10) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ = 1 | this.bitField0_;
                                this.subsystemName_ = readString;
                            } else if (readTag == 18) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.subname_ = readString2;
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.count_ = codedInputStream.readUInt64();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.timeMillis_ = codedInputStream.readUInt64();
                            } else if (!parseUnknownField(readTag, codedInputStream)) {
                            }
                        }
                        z = true;
                    } catch (InvalidProtocolBufferException e) {
                        throw new RuntimeException(e.setUnfinishedMessage(this));
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$SubsystemSleepState.class) {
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
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getSubsystemName()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeStringSize(2, getSubname());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeUInt64Size(3, this.count_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeUInt64Size(4, this.timeMillis_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getSubname() {
        return this.subname_;
    }

    public String getSubsystemName() {
        return this.subsystemName_;
    }

    public boolean hasCount() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasSubname() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasSubsystemName() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasTimeMillis() {
        return (this.bitField0_ & 8) == 8;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getSubsystemName());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getSubname());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeUInt64(3, this.count_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeUInt64(4, this.timeMillis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
