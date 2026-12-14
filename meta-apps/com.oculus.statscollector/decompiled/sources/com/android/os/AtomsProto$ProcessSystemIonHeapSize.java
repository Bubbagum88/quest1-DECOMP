package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$ProcessSystemIonHeapSize extends GeneratedMessageLite<AtomsProto$ProcessSystemIonHeapSize, Builder> implements AtomsProto$ProcessSystemIonHeapSizeOrBuilder {
    private static final AtomsProto$ProcessSystemIonHeapSize DEFAULT_INSTANCE = new AtomsProto$ProcessSystemIonHeapSize();
    private static volatile Parser<AtomsProto$ProcessSystemIonHeapSize> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private String processName_ = "";
    private int totalSizeInKilobytes_ = 0;
    private int allocationCount_ = 0;
    private int maxSizeInKilobytes_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ProcessSystemIonHeapSize, Builder> implements AtomsProto$ProcessSystemIonHeapSizeOrBuilder {
        private Builder() {
            super(AtomsProto$ProcessSystemIonHeapSize.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ProcessSystemIonHeapSize() {
    }

    public static Parser<AtomsProto$ProcessSystemIonHeapSize> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ProcessSystemIonHeapSize();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ProcessSystemIonHeapSize atomsProto$ProcessSystemIonHeapSize = (AtomsProto$ProcessSystemIonHeapSize) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$ProcessSystemIonHeapSize.hasUid(), atomsProto$ProcessSystemIonHeapSize.uid_);
                this.processName_ = visitor.visitString(hasProcessName(), this.processName_, atomsProto$ProcessSystemIonHeapSize.hasProcessName(), atomsProto$ProcessSystemIonHeapSize.processName_);
                this.totalSizeInKilobytes_ = visitor.visitInt(hasTotalSizeInKilobytes(), this.totalSizeInKilobytes_, atomsProto$ProcessSystemIonHeapSize.hasTotalSizeInKilobytes(), atomsProto$ProcessSystemIonHeapSize.totalSizeInKilobytes_);
                this.allocationCount_ = visitor.visitInt(hasAllocationCount(), this.allocationCount_, atomsProto$ProcessSystemIonHeapSize.hasAllocationCount(), atomsProto$ProcessSystemIonHeapSize.allocationCount_);
                this.maxSizeInKilobytes_ = visitor.visitInt(hasMaxSizeInKilobytes(), this.maxSizeInKilobytes_, atomsProto$ProcessSystemIonHeapSize.hasMaxSizeInKilobytes(), atomsProto$ProcessSystemIonHeapSize.maxSizeInKilobytes_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ProcessSystemIonHeapSize.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 8) {
                                this.bitField0_ |= 1;
                                this.uid_ = codedInputStream.readInt32();
                            } else if (readTag == 18) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.processName_ = readString;
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.totalSizeInKilobytes_ = codedInputStream.readInt32();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.allocationCount_ = codedInputStream.readInt32();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.maxSizeInKilobytes_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$ProcessSystemIonHeapSize.class) {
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
            computeInt32Size += CodedOutputStream.computeStringSize(2, getProcessName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeInt32Size(3, this.totalSizeInKilobytes_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeInt32Size(4, this.allocationCount_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeInt32Size(5, this.maxSizeInKilobytes_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasAllocationCount() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasMaxSizeInKilobytes() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasProcessName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasTotalSizeInKilobytes() {
        return (this.bitField0_ & 4) == 4;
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
            codedOutputStream.writeString(2, getProcessName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.totalSizeInKilobytes_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.allocationCount_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.maxSizeInKilobytes_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
