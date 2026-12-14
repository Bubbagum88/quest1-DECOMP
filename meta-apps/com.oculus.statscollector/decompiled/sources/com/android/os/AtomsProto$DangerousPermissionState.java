package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$DangerousPermissionState extends GeneratedMessageLite<AtomsProto$DangerousPermissionState, Builder> implements AtomsProto$DangerousPermissionStateOrBuilder {
    private static final AtomsProto$DangerousPermissionState DEFAULT_INSTANCE = new AtomsProto$DangerousPermissionState();
    private static volatile Parser<AtomsProto$DangerousPermissionState> PARSER;
    private int bitField0_;
    private String permissionName_ = "";
    private int uid_ = 0;
    private String packageName_ = "";
    private boolean isGranted_ = false;
    private int permissionFlags_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$DangerousPermissionState, Builder> implements AtomsProto$DangerousPermissionStateOrBuilder {
        private Builder() {
            super(AtomsProto$DangerousPermissionState.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$DangerousPermissionState() {
    }

    public static Parser<AtomsProto$DangerousPermissionState> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$DangerousPermissionState();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$DangerousPermissionState atomsProto$DangerousPermissionState = (AtomsProto$DangerousPermissionState) obj2;
                this.permissionName_ = visitor.visitString(hasPermissionName(), this.permissionName_, atomsProto$DangerousPermissionState.hasPermissionName(), atomsProto$DangerousPermissionState.permissionName_);
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$DangerousPermissionState.hasUid(), atomsProto$DangerousPermissionState.uid_);
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$DangerousPermissionState.hasPackageName(), atomsProto$DangerousPermissionState.packageName_);
                this.isGranted_ = visitor.visitBoolean(hasIsGranted(), this.isGranted_, atomsProto$DangerousPermissionState.hasIsGranted(), atomsProto$DangerousPermissionState.isGranted_);
                this.permissionFlags_ = visitor.visitInt(hasPermissionFlags(), this.permissionFlags_, atomsProto$DangerousPermissionState.hasPermissionFlags(), atomsProto$DangerousPermissionState.permissionFlags_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$DangerousPermissionState.bitField0_;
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
                                this.permissionName_ = readString;
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.uid_ = codedInputStream.readInt32();
                            } else if (readTag == 26) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.packageName_ = readString2;
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.isGranted_ = codedInputStream.readBool();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.permissionFlags_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$DangerousPermissionState.class) {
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

    public String getPackageName() {
        return this.packageName_;
    }

    public String getPermissionName() {
        return this.permissionName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getPermissionName()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeInt32Size(2, this.uid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeStringSize(3, getPackageName());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeBoolSize(4, this.isGranted_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeStringSize += CodedOutputStream.computeInt32Size(5, this.permissionFlags_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasIsGranted() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasPermissionFlags() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasPermissionName() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasUid() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getPermissionName());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.uid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getPackageName());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeBool(4, this.isGranted_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.permissionFlags_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
