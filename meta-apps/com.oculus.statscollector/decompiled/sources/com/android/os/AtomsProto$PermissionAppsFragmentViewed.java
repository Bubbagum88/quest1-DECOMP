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
public final class AtomsProto$PermissionAppsFragmentViewed extends GeneratedMessageLite<AtomsProto$PermissionAppsFragmentViewed, Builder> implements AtomsProto$PermissionAppsFragmentViewedOrBuilder {
    private static final AtomsProto$PermissionAppsFragmentViewed DEFAULT_INSTANCE = new AtomsProto$PermissionAppsFragmentViewed();
    private static volatile Parser<AtomsProto$PermissionAppsFragmentViewed> PARSER;
    private int bitField0_;
    private long sessionId_ = 0;
    private long viewId_ = 0;
    private String permissionGroupName_ = "";
    private int uid_ = 0;
    private String packageName_ = "";
    private int category_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$PermissionAppsFragmentViewed, Builder> implements AtomsProto$PermissionAppsFragmentViewedOrBuilder {
        private Builder() {
            super(AtomsProto$PermissionAppsFragmentViewed.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum Category implements Internal.EnumLite {
        UNDEFINED(0),
        ALLOWED(1),
        ALLOWED_FOREGROUND(2),
        DENIED(3);

        private static final Internal.EnumLiteMap<Category> internalValueMap = new Internal.EnumLiteMap<Category>() { // from class: com.android.os.AtomsProto.PermissionAppsFragmentViewed.Category.1
        };
        private final int value;

        Category(int i) {
            this.value = i;
        }

        public static Category forNumber(int i) {
            if (i == 0) {
                return UNDEFINED;
            }
            if (i == 1) {
                return ALLOWED;
            }
            if (i == 2) {
                return ALLOWED_FOREGROUND;
            }
            if (i != 3) {
                return null;
            }
            return DENIED;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$PermissionAppsFragmentViewed() {
    }

    public static Parser<AtomsProto$PermissionAppsFragmentViewed> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$PermissionAppsFragmentViewed();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$PermissionAppsFragmentViewed atomsProto$PermissionAppsFragmentViewed = (AtomsProto$PermissionAppsFragmentViewed) obj2;
                this.sessionId_ = visitor.visitLong(hasSessionId(), this.sessionId_, atomsProto$PermissionAppsFragmentViewed.hasSessionId(), atomsProto$PermissionAppsFragmentViewed.sessionId_);
                this.viewId_ = visitor.visitLong(hasViewId(), this.viewId_, atomsProto$PermissionAppsFragmentViewed.hasViewId(), atomsProto$PermissionAppsFragmentViewed.viewId_);
                this.permissionGroupName_ = visitor.visitString(hasPermissionGroupName(), this.permissionGroupName_, atomsProto$PermissionAppsFragmentViewed.hasPermissionGroupName(), atomsProto$PermissionAppsFragmentViewed.permissionGroupName_);
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$PermissionAppsFragmentViewed.hasUid(), atomsProto$PermissionAppsFragmentViewed.uid_);
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$PermissionAppsFragmentViewed.hasPackageName(), atomsProto$PermissionAppsFragmentViewed.packageName_);
                this.category_ = visitor.visitInt(hasCategory(), this.category_, atomsProto$PermissionAppsFragmentViewed.hasCategory(), atomsProto$PermissionAppsFragmentViewed.category_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$PermissionAppsFragmentViewed.bitField0_;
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
                                this.sessionId_ = codedInputStream.readInt64();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.viewId_ = codedInputStream.readInt64();
                            } else if (readTag == 26) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.permissionGroupName_ = readString;
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.uid_ = codedInputStream.readInt32();
                            } else if (readTag == 42) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 16;
                                this.packageName_ = readString2;
                            } else if (readTag == 48) {
                                int readEnum = codedInputStream.readEnum();
                                if (Category.forNumber(readEnum) == null) {
                                    super.mergeVarintField(6, readEnum);
                                } else {
                                    this.bitField0_ |= 32;
                                    this.category_ = readEnum;
                                }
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
                    synchronized (AtomsProto$PermissionAppsFragmentViewed.class) {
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

    public String getPermissionGroupName() {
        return this.permissionGroupName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt64Size(1, this.sessionId_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeInt64Size(2, this.viewId_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt64Size += CodedOutputStream.computeStringSize(3, getPermissionGroupName());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt64Size += CodedOutputStream.computeInt32Size(4, this.uid_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt64Size += CodedOutputStream.computeStringSize(5, getPackageName());
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt64Size += CodedOutputStream.computeEnumSize(6, this.category_);
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasCategory() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasPermissionGroupName() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasSessionId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasUid() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasViewId() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.sessionId_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.viewId_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getPermissionGroupName());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.uid_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeString(5, getPackageName());
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeEnum(6, this.category_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
