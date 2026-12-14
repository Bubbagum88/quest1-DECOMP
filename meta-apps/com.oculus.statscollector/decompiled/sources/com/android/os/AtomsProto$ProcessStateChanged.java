package com.android.os;

import android.app.ProcessStateEnum;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$ProcessStateChanged extends GeneratedMessageLite<AtomsProto$ProcessStateChanged, Builder> implements AtomsProto$ProcessStateChangedOrBuilder {
    private static final AtomsProto$ProcessStateChanged DEFAULT_INSTANCE = new AtomsProto$ProcessStateChanged();
    private static volatile Parser<AtomsProto$ProcessStateChanged> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private String processName_ = "";
    private String packageName_ = "";
    private long version_ = 0;
    private int state_ = 998;

    private AtomsProto$ProcessStateChanged() {
    }

    public boolean hasUid() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasProcessName() {
        return (this.bitField0_ & 2) == 2;
    }

    public String getProcessName() {
        return this.processName_;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 4) == 4;
    }

    public String getPackageName() {
        return this.packageName_;
    }

    public boolean hasVersion() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasState() {
        return (this.bitField0_ & 16) == 16;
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
            codedOutputStream.writeString(3, getPackageName());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeEnum(4, this.state_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(5, this.version_);
        }
        this.unknownFields.writeTo(codedOutputStream);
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
            computeInt32Size += CodedOutputStream.computeStringSize(3, getPackageName());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeEnumSize(4, this.state_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeInt64Size(5, this.version_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ProcessStateChanged, Builder> implements AtomsProto$ProcessStateChangedOrBuilder {
        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }

        private Builder() {
            super(AtomsProto$ProcessStateChanged.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ProcessStateChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ProcessStateChanged atomsProto$ProcessStateChanged = (AtomsProto$ProcessStateChanged) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$ProcessStateChanged.hasUid(), atomsProto$ProcessStateChanged.uid_);
                this.processName_ = visitor.visitString(hasProcessName(), this.processName_, atomsProto$ProcessStateChanged.hasProcessName(), atomsProto$ProcessStateChanged.processName_);
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$ProcessStateChanged.hasPackageName(), atomsProto$ProcessStateChanged.packageName_);
                this.version_ = visitor.visitLong(hasVersion(), this.version_, atomsProto$ProcessStateChanged.hasVersion(), atomsProto$ProcessStateChanged.version_);
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$ProcessStateChanged.hasState(), atomsProto$ProcessStateChanged.state_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ProcessStateChanged.bitField0_;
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
                            } else if (readTag == 26) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.packageName_ = readString2;
                            } else if (readTag == 32) {
                                int readEnum = codedInputStream.readEnum();
                                if (ProcessStateEnum.forNumber(readEnum) == null) {
                                    super.mergeVarintField(4, readEnum);
                                } else {
                                    this.bitField0_ |= 16;
                                    this.state_ = readEnum;
                                }
                            } else if (readTag != 40) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                this.bitField0_ |= 8;
                                this.version_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$ProcessStateChanged.class) {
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

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    public static Parser<AtomsProto$ProcessStateChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
