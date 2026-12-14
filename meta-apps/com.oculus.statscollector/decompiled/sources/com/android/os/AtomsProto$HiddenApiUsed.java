package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$HiddenApiUsed extends GeneratedMessageLite<AtomsProto$HiddenApiUsed, Builder> implements AtomsProto$HiddenApiUsedOrBuilder {
    private static final AtomsProto$HiddenApiUsed DEFAULT_INSTANCE = new AtomsProto$HiddenApiUsed();
    private static volatile Parser<AtomsProto$HiddenApiUsed> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private String signature_ = "";
    private int accessMethod_ = 0;
    private boolean accessDenied_ = false;

    public enum AccessMethod implements Internal.EnumLite {
        NONE(0),
        REFLECTION(1),
        JNI(2),
        LINKING(3);

        private static final Internal.EnumLiteMap<AccessMethod> internalValueMap = new Internal.EnumLiteMap<AccessMethod>() { // from class: com.android.os.AtomsProto.HiddenApiUsed.AccessMethod.1
        };
        private final int value;

        AccessMethod(int i) {
            this.value = i;
        }

        public static AccessMethod forNumber(int i) {
            if (i == 0) {
                return NONE;
            }
            if (i == 1) {
                return REFLECTION;
            }
            if (i == 2) {
                return JNI;
            }
            if (i != 3) {
                return null;
            }
            return LINKING;
        }
    }

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$HiddenApiUsed, Builder> implements AtomsProto$HiddenApiUsedOrBuilder {
        private Builder() {
            super(AtomsProto$HiddenApiUsed.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$HiddenApiUsed() {
    }

    public static Parser<AtomsProto$HiddenApiUsed> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$HiddenApiUsed();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$HiddenApiUsed atomsProto$HiddenApiUsed = (AtomsProto$HiddenApiUsed) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$HiddenApiUsed.hasUid(), atomsProto$HiddenApiUsed.uid_);
                this.signature_ = visitor.visitString(hasSignature(), this.signature_, atomsProto$HiddenApiUsed.hasSignature(), atomsProto$HiddenApiUsed.signature_);
                this.accessMethod_ = visitor.visitInt(hasAccessMethod(), this.accessMethod_, atomsProto$HiddenApiUsed.hasAccessMethod(), atomsProto$HiddenApiUsed.accessMethod_);
                this.accessDenied_ = visitor.visitBoolean(hasAccessDenied(), this.accessDenied_, atomsProto$HiddenApiUsed.hasAccessDenied(), atomsProto$HiddenApiUsed.accessDenied_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$HiddenApiUsed.bitField0_;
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
                                this.signature_ = readString;
                            } else if (readTag == 24) {
                                int readEnum = codedInputStream.readEnum();
                                if (AccessMethod.forNumber(readEnum) == null) {
                                    super.mergeVarintField(3, readEnum);
                                } else {
                                    this.bitField0_ |= 4;
                                    this.accessMethod_ = readEnum;
                                }
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.accessDenied_ = codedInputStream.readBool();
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
                    synchronized (AtomsProto$HiddenApiUsed.class) {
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
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.uid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getSignature());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeEnumSize(3, this.accessMethod_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeBoolSize(4, this.accessDenied_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getSignature() {
        return this.signature_;
    }

    public boolean hasAccessDenied() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasAccessMethod() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasSignature() {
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
            codedOutputStream.writeString(2, getSignature());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.accessMethod_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeBool(4, this.accessDenied_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
