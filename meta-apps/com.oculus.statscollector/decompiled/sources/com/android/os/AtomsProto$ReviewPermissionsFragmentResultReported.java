package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$ReviewPermissionsFragmentResultReported extends GeneratedMessageLite<AtomsProto$ReviewPermissionsFragmentResultReported, Builder> implements AtomsProto$ReviewPermissionsFragmentResultReportedOrBuilder {
    private static final AtomsProto$ReviewPermissionsFragmentResultReported DEFAULT_INSTANCE = new AtomsProto$ReviewPermissionsFragmentResultReported();
    private static volatile Parser<AtomsProto$ReviewPermissionsFragmentResultReported> PARSER;
    private int bitField0_;
    private long changeId_ = 0;
    private int uid_ = 0;
    private String packageName_ = "";
    private String permissionName_ = "";
    private boolean permissionGranted_ = false;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ReviewPermissionsFragmentResultReported, Builder> implements AtomsProto$ReviewPermissionsFragmentResultReportedOrBuilder {
        private Builder() {
            super(AtomsProto$ReviewPermissionsFragmentResultReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ReviewPermissionsFragmentResultReported() {
    }

    public static Parser<AtomsProto$ReviewPermissionsFragmentResultReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ReviewPermissionsFragmentResultReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ReviewPermissionsFragmentResultReported atomsProto$ReviewPermissionsFragmentResultReported = (AtomsProto$ReviewPermissionsFragmentResultReported) obj2;
                this.changeId_ = visitor.visitLong(hasChangeId(), this.changeId_, atomsProto$ReviewPermissionsFragmentResultReported.hasChangeId(), atomsProto$ReviewPermissionsFragmentResultReported.changeId_);
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$ReviewPermissionsFragmentResultReported.hasUid(), atomsProto$ReviewPermissionsFragmentResultReported.uid_);
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$ReviewPermissionsFragmentResultReported.hasPackageName(), atomsProto$ReviewPermissionsFragmentResultReported.packageName_);
                this.permissionName_ = visitor.visitString(hasPermissionName(), this.permissionName_, atomsProto$ReviewPermissionsFragmentResultReported.hasPermissionName(), atomsProto$ReviewPermissionsFragmentResultReported.permissionName_);
                this.permissionGranted_ = visitor.visitBoolean(hasPermissionGranted(), this.permissionGranted_, atomsProto$ReviewPermissionsFragmentResultReported.hasPermissionGranted(), atomsProto$ReviewPermissionsFragmentResultReported.permissionGranted_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ReviewPermissionsFragmentResultReported.bitField0_;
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
                                this.changeId_ = codedInputStream.readInt64();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.uid_ = codedInputStream.readInt32();
                            } else if (readTag == 26) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.packageName_ = readString;
                            } else if (readTag == 34) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 8;
                                this.permissionName_ = readString2;
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.permissionGranted_ = codedInputStream.readBool();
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
                    synchronized (AtomsProto$ReviewPermissionsFragmentResultReported.class) {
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
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt64Size(1, this.changeId_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeInt32Size(2, this.uid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt64Size += CodedOutputStream.computeStringSize(3, getPackageName());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt64Size += CodedOutputStream.computeStringSize(4, getPermissionName());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt64Size += CodedOutputStream.computeBoolSize(5, this.permissionGranted_);
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasChangeId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasPermissionGranted() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasPermissionName() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasUid() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.changeId_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.uid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getPackageName());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeString(4, getPermissionName());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeBool(5, this.permissionGranted_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
