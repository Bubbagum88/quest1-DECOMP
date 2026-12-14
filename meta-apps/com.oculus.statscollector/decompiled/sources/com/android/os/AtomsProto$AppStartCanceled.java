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
public final class AtomsProto$AppStartCanceled extends GeneratedMessageLite<AtomsProto$AppStartCanceled, Builder> implements AtomsProto$AppStartCanceledOrBuilder {
    private static final AtomsProto$AppStartCanceled DEFAULT_INSTANCE = new AtomsProto$AppStartCanceled();
    private static volatile Parser<AtomsProto$AppStartCanceled> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private String pkgName_ = "";
    private int type_ = 0;
    private String activityName_ = "";

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$AppStartCanceled, Builder> implements AtomsProto$AppStartCanceledOrBuilder {
        private Builder() {
            super(AtomsProto$AppStartCanceled.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum TransitionType implements Internal.EnumLite {
        UNKNOWN(0),
        WARM(1),
        HOT(2),
        COLD(3);

        private static final Internal.EnumLiteMap<TransitionType> internalValueMap = new Internal.EnumLiteMap<TransitionType>() { // from class: com.android.os.AtomsProto.AppStartCanceled.TransitionType.1
        };
        private final int value;

        TransitionType(int i) {
            this.value = i;
        }

        public static TransitionType forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return WARM;
            }
            if (i == 2) {
                return HOT;
            }
            if (i != 3) {
                return null;
            }
            return COLD;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$AppStartCanceled() {
    }

    public static Parser<AtomsProto$AppStartCanceled> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$AppStartCanceled();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$AppStartCanceled atomsProto$AppStartCanceled = (AtomsProto$AppStartCanceled) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$AppStartCanceled.hasUid(), atomsProto$AppStartCanceled.uid_);
                this.pkgName_ = visitor.visitString(hasPkgName(), this.pkgName_, atomsProto$AppStartCanceled.hasPkgName(), atomsProto$AppStartCanceled.pkgName_);
                this.type_ = visitor.visitInt(hasType(), this.type_, atomsProto$AppStartCanceled.hasType(), atomsProto$AppStartCanceled.type_);
                this.activityName_ = visitor.visitString(hasActivityName(), this.activityName_, atomsProto$AppStartCanceled.hasActivityName(), atomsProto$AppStartCanceled.activityName_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$AppStartCanceled.bitField0_;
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
                                this.pkgName_ = readString;
                            } else if (readTag == 24) {
                                int readEnum = codedInputStream.readEnum();
                                if (TransitionType.forNumber(readEnum) == null) {
                                    super.mergeVarintField(3, readEnum);
                                } else {
                                    this.bitField0_ |= 4;
                                    this.type_ = readEnum;
                                }
                            } else if (readTag == 34) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 8;
                                this.activityName_ = readString2;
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
                    synchronized (AtomsProto$AppStartCanceled.class) {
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

    public String getActivityName() {
        return this.activityName_;
    }

    public String getPkgName() {
        return this.pkgName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.uid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getPkgName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeEnumSize(3, this.type_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeStringSize(4, getActivityName());
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasActivityName() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasPkgName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasType() {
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
            codedOutputStream.writeString(2, getPkgName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.type_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeString(4, getActivityName());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
