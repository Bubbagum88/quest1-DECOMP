package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$RuntimePermissionsUpgradeResult extends GeneratedMessageLite<AtomsProto$RuntimePermissionsUpgradeResult, Builder> implements AtomsProto$RuntimePermissionsUpgradeResultOrBuilder {
    private static final AtomsProto$RuntimePermissionsUpgradeResult DEFAULT_INSTANCE = new AtomsProto$RuntimePermissionsUpgradeResult();
    private static volatile Parser<AtomsProto$RuntimePermissionsUpgradeResult> PARSER;
    private int bitField0_;
    private String permissionName_ = "";
    private int uid_ = 0;
    private String packageName_ = "";

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$RuntimePermissionsUpgradeResult, Builder> implements AtomsProto$RuntimePermissionsUpgradeResultOrBuilder {
        private Builder() {
            super(AtomsProto$RuntimePermissionsUpgradeResult.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$RuntimePermissionsUpgradeResult() {
    }

    public static Parser<AtomsProto$RuntimePermissionsUpgradeResult> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$RuntimePermissionsUpgradeResult();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$RuntimePermissionsUpgradeResult atomsProto$RuntimePermissionsUpgradeResult = (AtomsProto$RuntimePermissionsUpgradeResult) obj2;
                this.permissionName_ = visitor.visitString(hasPermissionName(), this.permissionName_, atomsProto$RuntimePermissionsUpgradeResult.hasPermissionName(), atomsProto$RuntimePermissionsUpgradeResult.permissionName_);
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$RuntimePermissionsUpgradeResult.hasUid(), atomsProto$RuntimePermissionsUpgradeResult.uid_);
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$RuntimePermissionsUpgradeResult.hasPackageName(), atomsProto$RuntimePermissionsUpgradeResult.packageName_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$RuntimePermissionsUpgradeResult.bitField0_;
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
                    synchronized (AtomsProto$RuntimePermissionsUpgradeResult.class) {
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
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 4) == 4;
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
        this.unknownFields.writeTo(codedOutputStream);
    }
}
